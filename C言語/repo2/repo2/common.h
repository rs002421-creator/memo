#ifndef COMMON_H
#define COMMON_H

#include<stdint.h>

#define MAX_PRODUCT 20

#define MAX_PRODUCT_NAME 29

#define MAX_PRICE 9999999
#define MIN_PRICE 1

#define MAX_STOCK 9999
#define MIN_STOCK 0

typedef enum {
    EXIT = 0,
    UNKNOWN_MENU,
    REGISTER,
    SEARCH,
    UPDATE_STOCK,
    SHOW_LIST,
}menu_t;

typedef enum {
    FOOD = 1,
    DAILY_NECESSARIES = 2,
    ELECTRIC_APPLIANCES = 3,
    OTHERS = 4,
} category_t;

typedef enum {
    INCREASE_STOCK = 1,
    REDUCE_STOCK = 2,
}operation_t;

typedef struct {
    char product_name[(MAX_PRODUCT_NAME * 3) + 1];//UTF-8で全角MAX_PRODUCT_NAMEの文字数を受け取るためにMAX_PRODUCT_NAME × 3してから+ 1する
    uint32_t product_price;
    uint32_t product_stock;
    category_t product_category;
}product_t;

typedef enum {
    BOOL_FALSE = 0,
    BOOL_TRUE,
}bool_t;

#endif