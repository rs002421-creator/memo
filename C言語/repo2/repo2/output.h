#ifndef OUTPUT_H
#define OUTPUT_H

#include<stdint.h>
#include"common.h"
#include"error.h"

void output_menu(uint8_t product_num);
void output_product_row(product_t product, uint8_t product_order);
void output_error(error_t result_error);

#endif