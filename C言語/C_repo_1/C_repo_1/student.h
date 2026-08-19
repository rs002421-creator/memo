#ifndef STUDENT_H
#define STUDENT_H

#include<stdint.h>

#define MAX_NAME 19
#define SCAN_NAME "%19[A-Za-z0-9]"//%nの部分の数値は上のMAX_NAMEの数値を書く

#define MAX_STUDENT 10
#define MIN_STUDENT 2
#define STUDENT_DIGIT 2//MAX_STUDENTの桁数を書く
#define SCAN_STUDENT_DIGIT "%2hhu"//%nの部分の数値は上のSTUDENT_DIGITの数値を書く

#define MAX_SCORE 100
#define MIN_SCORE 0
#define SCORE_DIGIT 3//MAX_SCOREの桁数を書く
#define SCAN_SCORE_DIGIT "%3hu"//%nの部分の数値は上のSCORE_DIGITの数値を書く

typedef enum {
    STUDENT_RANK_S = 0,
    STUDENT_RANK_A,
    STUDENT_RANK_B,
    STUDENT_RANK_C,
    STUDENT_RANK_F,
    RANK_MAX,//RANK_MAXより上に列挙体の定義を書く

} rank_t;

typedef struct {
    char student_name[MAX_NAME + 1];
    uint8_t student_score;
    rank_t student_rank;
} student_t;

#endif
