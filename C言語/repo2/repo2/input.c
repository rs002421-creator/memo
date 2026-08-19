#include<stdio.h>
#include<stdint.h>
#include<inttypes.h>
#include<stdlib.h>
#include<wchar.h>
#include<string.h>

#include"common.h"
#include"input.h"
#include"error.h"
#include"output.h"

#define PRODUCT_NAME_BUF ((MAX_PRODUCT_NAME * 3) + 1)//UTF-8で全角MAX_PRODUCT_NAMEの文字数を受け取るためにMAX_PRODUCT_NAME × 3してから+ 1する
#define SCAN_MENU "%3[^\n]"//%の後の数字はprint_menu関数で表示されているメニューの文字の中で一番長い文字列の全角文字を受け取れるサイズにする
#define MENU_BUF 4//上のSCAN_MENUの数字に+ 1した数字を書く
#define SCAN_NAME "%87[^\n]"//%の後の数字は(MAX_PRODUCT_NAME × 3)の数値を書く
#define SCAN_PRICE "%7"//%の後の数字はPRICE_DIGITと同じ数字を書く
#define SCAN_STOCK "%4"//%の後の数字はSTOCK_DIGITと同じ数字を書く
#define CATEGORY_NUM 4//カテゴリーの総数・category_tの列挙体の数に対応する
#define SCAN_CATEGORY "%1hhu"//%の後の数字はCATEGORY_NUMの桁数を書く
#define OPERATION_NUM 2//操作の総数・operation_t列挙体の数に対応する
#define SCAN_OPERATION "%1hhu"//%の後の数字はOPERATION_NUMで定義されている値の桁数を書く


/*
* 関数名: convert_menu
* 概要  : メニューの文字列をメニューの列挙型に変換する
* 引数  : menu_string - メニューの文字列
* 戻り値: 変換されたメニュー
*/
static menu_t convert_menu(const char *menu_string) {

    menu_t converted_menu = UNKNOWN_MENU;

    //output_menu関数で表示されている文字と対応したメニューが戻り値になるようにする
    if (strcmp(menu_string, "0") == 0 || strcmp(menu_string, "０") == 0) {
        converted_menu = EXIT;
    }
    else if (strcmp(menu_string, "1") == 0 || strcmp(menu_string, "１") == 0) {
        converted_menu = REGISTER;
    }
    else if (strcmp(menu_string, "2") == 0 || strcmp(menu_string, "２") == 0) {
        converted_menu = SEARCH;
    }
    else if (strcmp(menu_string, "3") == 0 || strcmp(menu_string, "３") == 0) {
        converted_menu = UPDATE_STOCK;
    }
    else if (strcmp(menu_string, "4") == 0 || strcmp(menu_string, "４") == 0) {
        converted_menu = SHOW_LIST;
    }

    return converted_menu;
}

/*
* 関数名: has_surrogate
* 概要  : ワイド文字の文字列の中にサロゲートペアが存在するかを確認する
* 引数  : string_length - ヌル文字を含めないワイド文字の文字列の長さ
*         w_string - ワイド文字の文字列
* 戻り値: BOOL_TRUE - サロゲートペアが存在する
*         BOOL_FALSE - サロゲートペアが存在しない
*/
static bool_t has_surrogate(size_t string_length, const wchar_t *w_string) {

    size_t i = 0;
    bool_t surrogate_exist = BOOL_FALSE;

    for (i = 0; i < string_length; i++) {

        if (w_string[i] >= 0xD800 && w_string[i] <= 0xDBFF) {
            if (w_string[i + 1] >= 0xDC00 && w_string[i + 1] <= 0xDFFF) {

                surrogate_exist = BOOL_TRUE;
                break;
            }
        }
    }

    return surrogate_exist;
}

/*
* 関数名: has_invalid_char
* 概要  : 入力バッファの中に数字以外が存在するかを確認する
* 引数  : buf_char - バッファから取得した文字
* 戻り値: BOOL_TRUE - 数字以外が存在する
*         BOOL_FALSE - 数字以外が存在しない
*/
static bool_t has_invalid_char(char buf_char) {

    bool_t invalid_char_exist = BOOL_FALSE;

    do {
        //バッファの中に数字以外があるか確認
        if ((buf_char < '0') || ('9' < buf_char)) {

            while (getchar() != '\n');
            invalid_char_exist = BOOL_TRUE;
            break;
        }

        buf_char = getchar();
    } while (buf_char != '\n');

    return invalid_char_exist;
}

/*
* 関数名: input_menu
* 概要  : メニューの選択の入力を受け取る
* 引数  : なし
* 戻り値: 選択されたメニュー
*/
menu_t input_menu(void) {

    char menu[MENU_BUF] = { 0 };
    uint8_t scan_result = 0;
    menu_t selected_menu = UNKNOWN_MENU;

    printf("メニューを選択してください：");
    scan_result = scanf_s(SCAN_MENU, &menu, MENU_BUF);
    if (scan_result == 1) {
        if (getchar() != '\n') {

            while (getchar() != '\n');
        }
        else {

            selected_menu = convert_menu(menu);
        }
    }
    else {
        while (getchar() != '\n');
    }

    return selected_menu;
}

/*
* 関数名: input_product_name
* 概要  : 新しい商品の名前を入力する
* 引数  : product_name - 商品の名前
* 戻り値: BOOL_TRUE - 正常
*         BOOL_FALSE - NULLポインタエラー
*/
bool_t input_product_name(char *product_name) {

    if (product_name == NULL) {
        return BOOL_FALSE;
    }

    size_t name_len = 0;
    uint8_t scan_result = 0;
    error_t error_code = ERR_UNKNOWN;
    wchar_t w_product_name[PRODUCT_NAME_BUF] = { 0 };

    do {
        printf("商品の名前を入力してください:");
        scan_result = scanf_s(SCAN_NAME, product_name, PRODUCT_NAME_BUF);
        if (scan_result == 1) {
            if (mbstowcs_s(&name_len, w_product_name, PRODUCT_NAME_BUF, product_name, PRODUCT_NAME_BUF - 1) == 0) {
                name_len -= 1;//ヌル文字の分マイナス1する

                if (has_surrogate(name_len, w_product_name) == BOOL_FALSE) {
                    if (name_len > 0 && (w_product_name[0] != L' ' && w_product_name[0] != L'　' && w_product_name[name_len - 1] != L' ' && w_product_name[name_len - 1] != L'　')) {
                        if (name_len <= MAX_PRODUCT_NAME && getchar() == '\n') {
                            error_code = ERR_OK;
                        }
                        else {
                            error_code = ERR_STRING_LEN;
                        }
                    }
                    else {
                        error_code = ERR_SPACE;
                    }
                }
                else {
                    error_code = ERR_EXIST_SURROGATE;
                }
            }
            else{
                error_code = ERR_EXIST_SURROGATE;
            }
        }
        else {
            error_code = ERR_INPUT_EMPTY;
        }

        if (error_code != ERR_OK) {
            while (getchar() != '\n');
            output_error(error_code);
        }
    } while (error_code != ERR_OK);

    return BOOL_TRUE;
}

/*
* 関数名: input_product_price
* 概要  : 商品の価格を入力する
* 引数  : なし
* 戻り値: 入力された商品の価格
*/
uint32_t input_product_price(void) {

    uint32_t product_price = 0;
    uint8_t scan_result = 0;
    error_t error_code = ERR_UNKNOWN;
    bool_t invalid_char_exist = BOOL_FALSE;
    char buf_char;

    do {
        printf("価格を入力してください:");

        scan_result = scanf_s(SCAN_PRICE SCNu32, &product_price);
        if (scan_result == 1) {

            buf_char = getchar();

            if (buf_char == '\n') {
                if (MIN_PRICE <= product_price && product_price <= MAX_PRICE) {
                    error_code = ERR_OK;
                }
                else {
                    error_code = ERR_PRICE_RANGE;
                }
            }
            else {
                invalid_char_exist = has_invalid_char(buf_char);
                if (invalid_char_exist == BOOL_FALSE) {
                    error_code = ERR_PRICE_DIGIT;
                }
                else if(invalid_char_exist == BOOL_TRUE){
                    error_code = ERR_INVALID_INTEGER;
                }
            }
        }
        else {
            while (getchar() != '\n');
            error_code = ERR_INVALID_INTEGER;
        }

        if (error_code != ERR_OK) {
            output_error(error_code);
        }

    } while (error_code != ERR_OK);

    return product_price;
}

/*
* 関数名: input_product_stock
* 概要  : 商品の在庫数を入力する
* 引数  : なし
* 戻り値: 入力された商品の在庫数
*/
uint32_t input_product_stock(void) {

    uint32_t product_stock = 0;
    uint8_t scan_result = 0;
    error_t error_code = ERR_UNKNOWN;
    bool_t invalid_char_exist = BOOL_FALSE;
    char buf_char;

    do {
        printf("在庫数を入力してください:");

        scan_result = scanf_s(SCAN_STOCK SCNu32, &product_stock);
        if (scan_result == 1) {
            buf_char = getchar();

            if (buf_char == '\n') {
                if (MIN_STOCK <= product_stock && product_stock <= MAX_STOCK) {
                    error_code = ERR_OK;
                }
                else {
                    error_code = ERR_STOCK_RANGE;
                }
            }
            else {
                invalid_char_exist = has_invalid_char(buf_char);
                if (invalid_char_exist == BOOL_FALSE) {
                    error_code = ERR_STOCK_DIGIT;
                }
                else if (invalid_char_exist == BOOL_TRUE) {
                    error_code = ERR_INVALID_INTEGER;
                }
            }
        }
        else {
            while (getchar() != '\n');
            error_code = ERR_INVALID_INTEGER;
        }

        if (error_code != ERR_OK) {
            output_error(error_code);
        }

    } while (error_code != ERR_OK);

    return product_stock;
}

/*
* 関数名: input_product_category
* 概要  : 商品のカテゴリーを入力する
* 引数  : なし
* 戻り値: 入力された商品のカテゴリー
*/
category_t input_product_category(void) {

    uint8_t category = 0;
    uint8_t scan_result = 0;
    error_t error_code = ERR_UNKNOWN;
    bool_t invalid_char_exist = BOOL_FALSE;
    char buf_char;

    printf("[%d]食品\n", FOOD);
    printf("[%d]日用品\n", DAILY_NECESSARIES);
    printf("[%d]電化製品\n", ELECTRIC_APPLIANCES);
    printf("[%d]その他\n", OTHERS);

    do {
        printf("カテゴリーを選択してください:");

        scan_result = scanf_s(SCAN_CATEGORY, &category);
        if (scan_result == 1) {
            buf_char = getchar();
            if (buf_char == '\n') {
                if (category <= CATEGORY_NUM && category != 0) {
                    error_code = ERR_OK;
                }
                else {
                    error_code = ERR_NOT_CATEGORY;
                }
            }
            else {
                invalid_char_exist = has_invalid_char(buf_char);
                if (invalid_char_exist == BOOL_FALSE) {
                    error_code = ERR_CATEGORY_DIGIT;
                }
                else if (invalid_char_exist == BOOL_TRUE) {
                    error_code = ERR_INVALID_INTEGER;
                }
            }
        }
        else {
            while (getchar() != '\n');
            error_code = ERR_INVALID_INTEGER;
        }

        if (error_code != ERR_OK) {
            output_error(error_code);
        }

    } while (error_code != ERR_OK);

    return (category_t)category;
}

/*
* 関数名: input_operation_stock
* 概要  : 在庫に対する操作を選択する
* 引数  : なし
* 戻り値: 選択された操作
*/
operation_t input_operation_stock(void) {

    uint8_t operation_stock = 0;
    uint8_t scan_result = 0;
    error_t error_code = ERR_UNKNOWN;
    bool_t invalid_char_exist = BOOL_FALSE;
    char buf_char;

    do {
        printf("[%d]入庫\n", INCREASE_STOCK);
        printf("[%d]出庫\n", REDUCE_STOCK);
        printf("行う操作を選択してください:");

        scan_result = scanf_s(SCAN_OPERATION, &operation_stock);
        if (scan_result == 1) {
            buf_char = getchar();
            if (buf_char == '\n') {
                if (operation_stock <= OPERATION_NUM && operation_stock != 0) {
                    error_code = ERR_OK;
                }
                else {
                    error_code = ERR_NOT_OPERATION;
                }
            }
            else {
                invalid_char_exist = has_invalid_char(buf_char);
                if (invalid_char_exist == BOOL_FALSE) {
                    error_code = ERR_OPERATION_DIGIT;
                }
                else if (invalid_char_exist == BOOL_TRUE) {
                    error_code = ERR_INVALID_INTEGER;
                }
            }
        }
        else {
            while (getchar() != '\n');
            error_code = ERR_INVALID_INTEGER;
        }

        if (error_code != ERR_OK) {
            output_error(error_code);
        }

    } while (error_code != ERR_OK);

    return (operation_t)operation_stock;
}
