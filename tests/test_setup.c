/* Day 1: only checks that the build and the test helper work. */
#include "test.h"

int main(void) {
    CHECK(1 + 1 == 2);
    CHECK(sizeof(int) >= 2);
    TEST_MAIN_END("setup");
}
