#include<stdio.h>
#include<stdint.h>
#include<string.h>

#include"input.h"
#include"student.h"
#include"error.h"
#include"output.h"


static error_t check(void) {

    char first_buf;

    first_buf = getchar();
   
    if (first_buf != ' ') {

        if (first_buf != '\n') {

            ungetc(first_buf, stdin);
            return ERR_OK;
        }
        else {
            return ERR_INPUT_EMPTY;
        }
    }
    else {
        while (getchar() != '\n');
        return ERR_INVALID_INTEGER;
    }
}

/*
* 関数名: input_student_count
* 概要  : 学生数の入力を行う
* 引数  : なし
* 戻り値: 学生数
*/
uint8_t input_student_count(void) {

    uint8_t student_number;
    error_t result_error;

    do {
        result_error = ERR_OK;
        student_number = 0;

        printf("学生数を入力してください(%d人～%d人):", MIN_STUDENT, MAX_STUDENT);

        result_error = check();

        if (result_error == ERR_OK) {
            scanf_s(SCAN_STUDENT_DIGIT, &student_number);

            result_error = check_input_count(student_number);//入力の制約を満たしているかを確認
        }
        
        print_error(result_error);
    } while (result_error != ERR_OK);

    return student_number;
}

/*
* 関数名: input_student_name
* 概要  : 学生の名前の入力を行う
* 引数  : student_order - 学生の順番を格納する変数
*         *student_name - 学生の名前を格納する配列
* 戻り値: NULLポインターチェック変数
*/
//bool_t input_student_name(size_t student_order, char *student_name) {
//
//    if (student_name == NULL) {
//        return TRUE;
//    }
//
//    error_t result_error;
//
//    do {
//
//        result_error = ERR_OK;
//        student_name[0] = '\0';
//
//        printf("%zu人目の生徒の名前を入力してください(%d文字目以降の入力は無視されます):", student_order, MAX_NAME);
//        scanf_s(SCAN_NAME, student_name, MAX_NAME + 1);
//
//        result_error = check_input_name(student_name);//入力の制約を満たしているかを確認
//
//        print_error(result_error);
//
//    } while (result_error != ERR_OK);
//
//    return FALSE;
//}

char* input_student_name(size_t student_order, char *name) {

    error_t result_error;

    do {

        result_error = ERR_OK;
        name[0] = '\0';

        printf("%zu人目の生徒の名前を入力してください(%d文字目以降の入力は無視されます):", student_order, MAX_NAME);
        scanf_s(SCAN_NAME, name, MAX_NAME + 1);

        result_error = check_input_name(name);//入力の制約を満たしているかを確認

        print_error(result_error);

    } while (result_error != ERR_OK);

    return name;
}

/*
* 関数名: input_student_score
* 概要  : 学生の点数の入力を行う
* 引数  : student_order - 学生の順番を格納する変数
* 戻り値: 点数
*/
uint8_t input_student_score(size_t student_order) {

    error_t result_error;
    uint16_t score;

    do {
        result_error = ERR_OK;
        score = 0;

        printf("%zu人目の生徒の点数を入力してください(%d点～%d点):", student_order, MIN_SCORE, MAX_SCORE);

        scanf_s(SCAN_SCORE_DIGIT, &score);

        result_error = check_input_score(score);//入力の制約を満たしているかを確認

        print_error(result_error);

    } while (result_error != ERR_OK);

    return (uint8_t)score;
}

/*
* 関数名: judge_rank
* 概要  : 学生の点数のランクを判別する
* 引数  : score - 学生の点数
* 戻り値: 判別されたランク
*/
rank_t judge_rank(uint8_t score) {

    //点数の10の位でランクを判別するため、10で割る
    switch (score / 10) {

    case 10:
    case 9:
        return STUDENT_RANK_S;

    case 8:
        return STUDENT_RANK_A;

    case 7:
        return STUDENT_RANK_B;

    case 6:
        return STUDENT_RANK_C;

    default:
        return STUDENT_RANK_F;
    }

}

/*
* 関数名: check_input_count
* 概要  : 入力された学生数が正しい値かどうかを確認する
* 引数  : student_number - 入力された学生数が格納されている変数
* 戻り値: エラー判別変数
*/
error_t check_input_count(uint8_t student_number) {

    char tmp_char;

    tmp_char = getchar();

    //バッファに残っていたのが改行文字かどうかを確認
    if (tmp_char != '\n') {

        do {
            //バッファの中に数値以外があるか確認
            if (tmp_char < '0' || '9' < tmp_char) {

                while (getchar() != '\n');

                return ERR_INVALID_INTEGER;
            }

            tmp_char = getchar();
        } while (tmp_char != '\n');

        return ERR_STUDENT_DIGIT;
    }
    else if (MIN_STUDENT > student_number || student_number > MAX_STUDENT) {
        return ERR_STUDENT_RANGE;
    }

    return ERR_OK;
}

/*
* 関数名: check_input_name
* 概要  : 入力された名前が正しい入力かどうかを確認する
* 引数  : *student_name - 入力された名前が格納されている配列
* 戻り値: エラー判別変数
*/
error_t check_input_name(const char *student_name) {

    if (student_name == NULL) {
        return ERR_NULL_POINTER;
    }

    char tmp_char;

    tmp_char = getchar();

    if (tmp_char != '\n') {

        while (getchar() != '\n');

        //MAX_NAME文字未満で入力が途中終了した場合は不正文字が含まれる
        if (strlen(student_name) != (MAX_NAME)) {
            return ERR_INVALID_CHAR;
        }
    }
    else if (student_name[0] == '\0') {
        return ERR_INPUT_EMPTY;//名前が空文字
    }

    return ERR_OK;
}

/*
* 関数名: check_input_score
* 概要  : 入力された点数が正しい値かどうかを確認する
* 引数  : score - 入力された点数が格納されている変数
* 戻り値: エラー判別変数
*/
error_t check_input_score(uint16_t score) {

    char tmp_char;

    tmp_char = getchar();

    //バッファに残っていたのが改行文字かどうかを確認
    if (tmp_char != '\n') {

        do {
            //バッファの中に数値以外があるか確認
            if (tmp_char < '0' || '9' < tmp_char) {

                while (getchar() != '\n');

                return ERR_INVALID_INTEGER;
            }

            tmp_char = getchar();
        } while (tmp_char != '\n');

        return ERR_SCORE_DIGIT;
    }
    else if (MIN_SCORE > score || score > MAX_SCORE) {
        return ERR_SCORE_RANGE;
    }

    return ERR_OK;
}