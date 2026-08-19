#ifndef INPUT_H
#define INPUT_H

#include<stdint.h>
#include<string.h>

#include"student.h"
#include"error.h"



uint8_t input_student_count(void);
char* input_student_name(size_t student_order, char *name);
uint8_t input_student_score(size_t student_order);
rank_t judge_rank(uint8_t score);
error_t check_input_count(uint8_t student_number);
error_t check_input_name(const char *student_name);
error_t check_input_score(uint16_t score);

#endif
