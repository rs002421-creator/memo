#ifndef ERROR_H
#define ERROR_H

typedef enum {
    ERR_OK = 0,
    ERR_NULL_POINTER,
    ERR_STUDENT_RANGE,
    ERR_SCORE_RANGE,
    ERR_INVALID_INTEGER,
    ERR_INVALID_CHAR,
    ERR_INPUT_EMPTY,
    ERR_STUDENT_DIGIT,
    ERR_SCORE_DIGIT,
} error_t;

typedef enum {
    FALSE = 0,
    TRUE,
} bool_t;

#endif