#include<stdio.h>
#include<inttypes.h>
#include<stdlib.h>
#include<wchar.h>
#include<string.h>

#include"output.h"
#include"common.h"
#include"error.h"

#define PRODUCT_NAME_BUF (MAX_PRODUCT_NAME + 1)
#define PRICE_DIGIT 7//MAX_PRICEの桁数を書く
#define STOCK_DIGIT 4//MAX_STOCKの桁数を書く
#define CATEGORY_DIGIT 1//CATEGORY_NUMの桁数を書く
#define OPERATION_DIGIT 1//OPERATION_NUMの桁数を書く


/*
* 関数名: output_menu
* 概要　: メニューを表示する
* 引数　: product_num - 現在登録されている商品数
* 戻り値: なし
*/
void output_menu(uint8_t product_num) {

    //convert_menu関数の内容と対応するようにする
    printf("=== 商品在庫管理システム ===\n");
    printf("登録件数: %hhu / %d\n", product_num, MAX_PRODUCT);
    printf("---------------------------\n");
    printf("[1]商品を登録する\n");
    printf("[2]商品を検索する\n");
    printf("[3]在庫を更新する\n");
    printf("[4]商品一覧を表示する\n");
    printf("[0]終了\n");
    printf("---------------------------\n");

}

/*
* 関数名: output_product_row
* 概要　: 商品1つ分の情報を表示する
* 引数　: product - 商品１つ分の情報がある構造体
*         product_order - 商品の順番
* 戻り値: なし
*/
void output_product_row(product_t product, uint8_t product_order) {

    size_t i = 0;
    size_t name_len = 0;
    size_t buf_len = 0;
    size_t print_wide = 0;

    wchar_t w_char[PRODUCT_NAME_BUF] = { 0 };

    mbstowcs_s(&name_len, w_char, PRODUCT_NAME_BUF, product.product_name, PRODUCT_NAME_BUF - 1);
    name_len -= 1;//ヌル文字の分マイナス1する

    buf_len = strlen(product.product_name);
    print_wide = ((buf_len - name_len) / 2) + name_len;//画面に表示される文字の表示幅の計算

    printf("%3hhu %s", product_order, product.product_name);

    //全角文字1つが半角文字2つ分の表示幅なので(MAX_PRODUCT_NAME×2 +1)から文字の表示幅を引いた分の空白を挿入する
    for (i = 0; i < ((MAX_PRODUCT_NAME * 2 + 1) - print_wide); i++) {
        printf(" ");
    }
    printf("%9" PRIu32 "%11" PRIu32, product.product_price, product.product_stock);

    switch (product.product_category) {

    case FOOD:
        printf("%14s", "食品");
        break;

    case DAILY_NECESSARIES:
        printf("%15s", "日用品");
        break;

    case ELECTRIC_APPLIANCES:
        printf("%16s", "電化製品");
        break;

    case OTHERS:
        printf("%15s", "その他");
        break;

    default:
        printf("%10s", "不明");
    }
}

/*
* 関数名: output_error
* 概要  : エラー文を表示する
* 引数  : result_error - エラーの列挙型が格納されている変数
* 戻り値: なし
*/
void output_error(error_t result_error) {
    switch (result_error) {
    case ERR_OK:
        break;
    case ERR_PRICE_RANGE:
        printf("商品の価格は%d円～%d円の範囲で入力してください\n", MIN_PRICE, MAX_PRICE);
        break;
    case ERR_STOCK_RANGE:
        printf("在庫数は%d個～%d個の範囲で入力してください\n", MIN_STOCK, MAX_STOCK);
        break;
    case ERR_INVALID_INTEGER:
        printf("半角の整数のみで入力してください\n");
        break;
    case ERR_INPUT_EMPTY:
        printf("名前を入力してください\n");
        break;
    case ERR_EXIST_SURROGATE:
        printf("絵文字など入力できない文字が含まれています\n");
        break;
    case ERR_PRICE_DIGIT:
        printf("商品の価格は半角数字%d桁以内で入力してください\n", PRICE_DIGIT);
        break;
    case ERR_STOCK_DIGIT:
        printf("在庫数は半角数字%d桁以内で入力してください\n", STOCK_DIGIT);
        break;
    case ERR_NOT_CATEGORY:
        printf("カテゴリーに無い数字が選択されました\n");
        break;
    case ERR_CATEGORY_DIGIT:
        printf("カテゴリーは半角数字%d桁以内で入力してください\n", CATEGORY_DIGIT);
        break;
    case ERR_NOT_OPERATION:
        printf("存在しない操作が選択されました\n");
        break;
    case ERR_OPERATION_DIGIT:
        printf("操作は半角数字%d桁以内で入力してください\n", OPERATION_DIGIT);
        break;
    case ERR_STRING_LEN:
        printf("%d文字以内で入力してください\n", MAX_PRODUCT_NAME);
        break;
    case ERR_SPACE:
        printf("先頭と末尾に空白は使用できません\n");
        break;
    case ERR_NULL_POINTER:
        printf("NULLポインタエラーが発生しました\n");
        break;
    default:
        printf("不明なエラーです\n");
    }
}
