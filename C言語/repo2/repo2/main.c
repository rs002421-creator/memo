#include<stdio.h>
#include<stdint.h>
#include<stddef.h>
#include<locale.h>
#include<string.h>
#include<Windows.h>

#include"common.h"
#include"error.h"
#include"input.h"
#include"output.h"
#include"product_manager.h"

#define PRODUCT_NAME_BUF ((MAX_PRODUCT_NAME * 3) + 1)//UTF-8で全角MAX_PRODUCT_NAMEの文字数を受け取るためにMAX_PRODUCT_NAME × 3してから+ 1する
#define NOT_FOUND SIZE_MAX//インデックスが見つからなかった場合にsize_tの最大の数値を返す、インデックスの最大値がsize_tの最大値を超える場合は別の型を使う

/*
* 関数名: find_product_name_index
* 概要  : 商品の名前がすでに登録されているか完全一致で検索し、インデックスを返す
* 引数  : product_num - 登録された商品数
*         product_list - 商品の情報が格納された構造体配列
*         name - 検索する名前
* 戻り値: 見つかった商品のインデックス
*/
static size_t find_product_name_index(uint8_t product_num, const product_t *product_list, const char *name) {

    size_t i = 0;
    size_t name_index = NOT_FOUND;

    for (i = 0; i < (size_t)product_num; i++) {
        if (strcmp(product_list[i].product_name, name) == 0) {
            name_index = i;
            break;
        }
    }

    return name_index;
}

int main(void) {

    setlocale(LC_CTYPE, ".UTF8");
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    menu_t menu = UNKNOWN_MENU;
    uint8_t product_num = 0;
    size_t name_index = 0;

    char name[PRODUCT_NAME_BUF] = { 0 };
    product_t product_list[MAX_PRODUCT] = { 0 };

    do {
        printf("\n");
        output_menu(product_num);

        menu = input_menu();

        switch (menu) {
        case EXIT:
            break;

        case REGISTER:
            if(product_num < MAX_PRODUCT) {
                input_product_name(name);
                name_index = find_product_name_index(product_num, product_list, name);
                if (name_index == NOT_FOUND) {
                    add_product(name, &product_list[product_num]);
                    product_num++;
                }
                else {
                    printf("\nその商品はすでに存在しています\n");
                }
            }
            else {
                printf("\n登録上限に達しました\n");
            }
            break;

        case SEARCH:
            search_product(product_num, product_list);
            break;

        case UPDATE_STOCK:
            input_product_name(name);
            name_index = find_product_name_index(product_num, product_list, name);
            if (name_index != NOT_FOUND) {
                product_list[name_index].product_stock = update_product_stock(product_list[name_index].product_stock);
            }
            else {
                printf("\n商品が見つかりませんでした\n");
            }
            break;

        case SHOW_LIST:
            print_product_list(product_num, product_list);
            break;

        default:
            printf("\nメニューにある文字を入力してください\n");
        }
    } while (menu != EXIT);

    return 0;
}

