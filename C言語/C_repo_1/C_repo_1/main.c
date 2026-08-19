#include<stdio.h>
#include<stdint.h>
#include<string.h>

#include"student.h"
#include"error.h"
#include"input.h"
#include"output.h"

int main(void) {

    uint8_t student_number = 0;
    uint8_t score = 0;
    uint8_t max_score = MIN_SCORE;
    uint8_t min_score = MAX_SCORE;
    uint16_t sum_score = 0;
    double avg_score = 0;
    rank_t rank = STUDENT_RANK_S;
    size_t i = 0;
    bool_t is_null = FALSE;

    char name[MAX_NAME + 1] = { 0 };
    uint8_t rank_count[RANK_MAX] = { 0 };
    student_t student_list[MAX_STUDENT] = { 0 };

    student_number = input_student_count();

    for (i = 0; i < (size_t)student_number; i++) {

        //input_student_name(i + 1, student_list[i].student_name);
        strncpy_s(student_list[i].student_name, MAX_NAME + 1, input_student_name(i + 1, name), MAX_NAME);

        score = input_student_score(i + 1);

        if (max_score < score) {
            max_score = score;
        }

        if (min_score > score) {
            min_score = score;
        }

        sum_score += score;

        rank = judge_rank(score);

        rank_count[rank]++;

        student_list[i].student_score = score;
        student_list[i].student_rank = rank;

    }

    avg_score = (double)sum_score / student_number;

    print_list(student_number, student_list);
    print_stats(student_number, student_list, max_score, min_score, avg_score);
    print_rank_summary(rank_count);

    return ERR_OK;
}