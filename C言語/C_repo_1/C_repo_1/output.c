#include<stdio.h>
#include<stdint.h>
#include<string.h>

#include"student.h"
#include"output.h"
#include"error.h"

/*
* 関数名: print_list
* 概要  : 学生の成績一覧を表示する
* 引数  : student_number - 学生数を格納する変数
*         *student_list - 学生の情報が格納されている構造体のアドレス
* 戻り値: NULLポインターチェック変数
*/
bool_t print_list(uint8_t student_number, const student_t *student_list) {

    if (student_list == NULL) {
        return TRUE;
    }

    size_t i = 0;

    printf("===== 成績一覧 =====\n");
    printf("%3s %-20s %5s %5s\n", "No.", "名前", "点数", "ランク");
    printf("%3s %-20s %5s %5s\n", "---", "-------------------", "-----", "-----");
    for (i = 0; i < (size_t)student_number; i++) {
        printf("%3zu %-20s %5hhu", i + 1, student_list[i].student_name, student_list[i].student_score);

        switch (student_list[i].student_rank) {

        case STUDENT_RANK_S:
            printf("%5s\n", "S");
            break;

        case STUDENT_RANK_A:
            printf("%5s\n", "A");
            break;

        case STUDENT_RANK_B:
            printf("%5s\n", "B");
            break;

        case STUDENT_RANK_C:
            printf("%5s\n", "C");
            break;

        case STUDENT_RANK_F:
            printf("%5s\n", "F");
            break;

        default:
            printf("%5s\n", "?");
            break;
        }
    }

    return FALSE;
}

/*
* 関数名: print_stats
* 概要  : 最高点、最低点、平均点と該当学生の名前を表示する
* 引数  : student_number - 学生数が格納されている変数
*         *student_list - 学生の情報が格納されている構造体のアドレス
*         max_score - 最高点が格納されている変数
*         min_score - 最小点が格納されている変数
*         avg_score - 平均点が格納されている変数
* 戻り値: NULLポインターチェック変数
*/
bool_t print_stats(uint8_t student_number, const student_t *student_list, uint8_t max_score, uint8_t min_score, double avg_score) {

    if (student_list == NULL) {
        return TRUE;
    }

    size_t i = 0;

    printf("====================\n");
    printf("最高点： %hhu点", max_score);
    for (i = 0; i < (size_t)student_number; i++) {

        if (student_list[i].student_score == max_score) {
            printf("(%s)", student_list[i].student_name);
        }
    }

    printf("\n");

    printf("最低点： %hhu点", min_score);
    for (i = 0; i < (size_t)student_number; i++) {

        if (student_list[i].student_score == min_score) {
            printf("(%s)", student_list[i].student_name);
        }
    }

    printf("\n");

    printf("平均点： %.1f点\n", avg_score);

    return FALSE;
}

/*
* 関数名: print_rank_summary
* 概要  : 各ランクの学生数を表示する
* 引数  : *rank_count - 各ランクの学生数が格納されているアドレス
* 戻り値: NULLポインターチェック変数
*/
bool_t print_rank_summary(const uint8_t *rank_count) {

    if (rank_count == NULL) {
        return TRUE;
    }

    printf("===== ランク集計 =====\n");
    printf("%3s: %hhu人\n", "S", rank_count[STUDENT_RANK_S]);
    printf("%3s: %hhu人\n", "A", rank_count[STUDENT_RANK_A]);
    printf("%3s: %hhu人\n", "B", rank_count[STUDENT_RANK_B]);
    printf("%3s: %hhu人\n", "C", rank_count[STUDENT_RANK_C]);
    printf("%3s: %hhu人\n", "F", rank_count[STUDENT_RANK_F]);
    printf("======================\n");

    return FALSE;
}

/*
* 関数名: print_error
* 概要  : エラー文を表示する
* 引数  : result_error - エラーの列挙型が格納されている変数
* 戻り値: なし
*/
void print_error(error_t result_error) {

    switch (result_error) {

    case ERR_OK:
        break;

    case ERR_STUDENT_RANGE:
        printf("学生数は%d人～%d人の範囲で入力してください\n", MIN_STUDENT, MAX_STUDENT);
        break;

    case ERR_SCORE_RANGE:
        printf("点数は%d点～%d点の範囲で入力してください\n", MIN_SCORE, MAX_SCORE);
        break;

    case ERR_INVALID_INTEGER:
        printf("半角の整数のみで入力してください\n");
        break;

    case ERR_INVALID_CHAR:
        printf("名前は半角英数字のみで入力してください\n");
        break;

    case ERR_INPUT_EMPTY:
        printf("名前は空白では入力できません\n");
        break;

    case ERR_STUDENT_DIGIT:
        printf("学生数は半角数字%d桁以内で入力してください\n", STUDENT_DIGIT);
        break;

    case ERR_SCORE_DIGIT:
        printf("点数は半角数字%d桁以内で入力してください\n", SCORE_DIGIT);
        break;

    case ERR_NULL_POINTER:
        printf("NULLポインタエラーが発生しました\n");
        break;

    default:
        printf("不明なエラーです\n");
        break;
    }
}