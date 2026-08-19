#include<stdio.h>
#include<stddef.h>
#include<string.h>
#include<inttypes.h>

#include"product_manager.h"
#include"common.h"
#include"input.h"
#include"output.h"
#include"error.h"

#define PRODUCT_NAME_BUF ((MAX_PRODUCT_NAME * 3) + 1)//UTF-8で全角MAX_PRODUCT_NAMEの文字数を受け取るためにMAX_PRODUCT_NAME × 3してから+ 1する
#define PRINT_PRODUCT_NAME_WIDE "%-59s"//全角文字の表示幅が半角文字2つ分なので%の後の数字は((MAX_PRODUCT_NAME×2) + 1)の数値を書く


/*
* 関数名: add_product
* 概要　: 商品を登録する
* 引数　: product_name - 商品の名前
*         product - 商品の情報が格納される構造体
* 戻り値: BOOL_TRUE - 正常
*         BOOL_FALSE - NULLポインタエラー
*/
bool_t add_product(const char *product_name, product_t *product) {

    if (product_name == NULL || product == NULL) {
        return BOOL_FALSE;
    }

    strncpy_s(product->product_name, PRODUCT_NAME_BUF, product_name, PRODUCT_NAME_BUF - 1);

    product->product_price = input_product_price();
    product->product_stock = input_product_stock();
    product->product_category = input_product_category();

    return BOOL_TRUE;
}

/*
* 関数名: search_product
* 概要　: 商品を検索する
* 引数　: product_num - 登録された在庫数
*         product_list - 商品の情報が格納された構造体配列
* 戻り値: BOOL_TRUE - 正常
*         BOOL_FALSE - NULLポインタエラー
*/
bool_t search_product(uint8_t product_num, const product_t *product_list) {

    if (product_list == NULL) {
        return BOOL_FALSE;
    }

    uint8_t search_num = 0;
    size_t i = 0;

    bool_t search_found[MAX_PRODUCT] = { BOOL_FALSE };
    char name[PRODUCT_NAME_BUF] = { 0 };

    input_product_name(name);

    for (i = 0; i < (size_t)product_num; i++) {
        if (strstr(product_list[i].product_name, name) != NULL) {

            search_found[i] = BOOL_TRUE;
            search_num++;
        }
    }
    if (search_num != 0) {

        printf("検索キーワード:%s\n", name);
        printf("\n");
        printf("検索結果: %hhu件\n", search_num);
        printf("\n");
        printf("%3s " PRINT_PRODUCT_NAME_WIDE " % 15s % 13s % 14s\n", "No.", "商品名", "価格(円)", "在庫数", "カテゴリ");
        printf("%3s " PRINT_PRODUCT_NAME_WIDE " % 10s % 10s % 10s\n", "---", "-----------------------------------------------------------", "----------", "----------", "----------");

        for (i = 0; i < (size_t)product_num; i++) {
            if (search_found[i] == BOOL_TRUE) {
                output_product_row(product_list[i], (uint8_t)i + 1);
                printf("\n");
            }
        }
    }
    else {

        printf("\n商品が見つかりませんでした\n");
    }

    return BOOL_TRUE;
}

/*
* 関数名: update_product_stock
* 概要　: 商品の在庫を更新する
* 引数　: stock - 更新前の在庫数
* 戻り値: 更新後の在庫数
*/
uint32_t update_product_stock(uint32_t stock) {

    uint32_t update_stock = 0;
    operation_t operation = 0;

    operation = input_operation_stock();
    update_stock = input_product_stock();

    if (operation == INCREASE_STOCK) {
        if (update_stock > (MAX_STOCK - stock)) {
            printf("\n在庫数が上限を超えます（上限: %d個）\n", MAX_STOCK);
        }
        else {
            stock += update_stock;
        }

    }
    else if (operation == REDUCE_STOCK) {
        if (stock < update_stock) {
            printf("\n在庫が不足しています（現在: %" PRIu32 "個）\n", stock);
        }
        else {
            stock -= update_stock;
            if (stock == 0) {
                printf("\n在庫がなくなりました\n");
            }
        }
    }

    return stock;
}

/*
* 関数名: print_product_list
* 概要　: 商品一覧を表示する
* 引数　: product_num - 現在登録されている商品数
*         product_list - 商品の情報が格納されている構造体
* 戻り値: BOOL_TRUE - 正常
*         BOOL_FALSE - NULLポインタエラー
*/
bool_t print_product_list(uint8_t product_num, const product_t *product_list) {

    if (product_list == NULL) {
        return BOOL_FALSE;
    }

    size_t i = 0;

    if (product_num == 0) {
        printf("\n登録された商品がありません\n");
    }
    else {

        printf("\n");
        printf("商品一覧 (%hhu件)\n", product_num);
        printf("\n");
        printf("%3s " PRINT_PRODUCT_NAME_WIDE " % 15s % 13s % 14s\n", "No.", "商品名", "価格(円)", "在庫数", "カテゴリ");
        printf("%3s " PRINT_PRODUCT_NAME_WIDE " % 10s % 10s % 10s\n", "---", "-----------------------------------------------------------", "----------", "----------", "----------");

        for (i = 0; i < (size_t)product_num; i++) {

            output_product_row(product_list[i], (uint8_t)i + 1);

            if (product_list[i].product_stock == 0) {
                printf("　★ 在庫なし");
            }

            printf("\n");
        }
    }

    return BOOL_TRUE;
}
