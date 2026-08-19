#ifndef INPUT_H
#define INPUT_H

#include<stdint.h>
#include"common.h"

menu_t input_menu(void);
bool_t input_product_name(char *product_name);
uint32_t input_product_price(void);
uint32_t input_product_stock(void);
category_t input_product_category(void);
operation_t input_operation_stock(void);

#endif
