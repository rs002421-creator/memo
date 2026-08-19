#ifndef PRODUCT_MANAGER_H
#define PRODUCT_MANAGER_H

#include<stdint.h>
#include"common.h"

bool_t add_product(const char *product_name, product_t *product);
bool_t search_product(uint8_t product_num, const product_t *product_list);
uint32_t update_product_stock(uint32_t stock);
bool_t print_product_list(uint8_t product_num, const product_t *product_list);

#endif