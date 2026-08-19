#ifndef OUTPUT_H
#define OUTPUT_H

#include<stdint.h>

#include"student.h"
#include"error.h"

bool_t print_list(uint8_t student_number, const student_t *student_list);
bool_t print_stats(uint8_t student_number, const student_t *student_list, uint8_t max_score, uint8_t min_score, double avg_score);
bool_t print_rank_summary(const uint8_t *rank_count);
void print_error(error_t result_error);

#endif
