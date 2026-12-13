#ifndef TEST_H
#define TEST_H

/* A tiny test helper: CHECK records a failure and keeps going,
 * TEST_MAIN_END prints a summary and sets the exit code. */
#include <stdio.h>

static int test_failures = 0;
static int test_checks = 0;

#define CHECK(cond)                                                     \
    do {                                                                \
        test_checks++;                                                  \
        if (!(cond)) {                                                  \
            test_failures++;                                            \
            fprintf(stderr, "  FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        }                                                               \
    } while (0)

#define TEST_MAIN_END(name)                                             \
    do {                                                                \
        printf("%-12s %d/%d checks passed\n", name,                     \
               test_checks - test_failures, test_checks);               \
        return test_failures ? 1 : 0;                                   \
    } while (0)

#endif
