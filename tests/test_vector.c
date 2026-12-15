/* Day 2: create, push, get, destroy. */
#include "test.h"
#include "vector.h"

static void test_create(void) {
    Vector *v = vector_create(8);
    CHECK(v != NULL);
    CHECK(v->size == 0);
    CHECK(v->capacity == 8);
    CHECK(v->data != NULL);
    vector_destroy(v);

    v = vector_create(0);              /* 0 means default capacity 4 */
    CHECK(v != NULL);
    CHECK(v->capacity == 4);
    vector_destroy(v);

    vector_destroy(NULL);              /* must not crash */
}

static void test_push_and_get(void) {
    Vector *v = vector_create(3);
    int x = -1;

    CHECK(!vector_get(v, 0, &x));      /* empty: nothing to get */

    CHECK(vector_push(v, 10));
    CHECK(vector_push(v, 20));
    CHECK(vector_push(v, 30));
    CHECK(v->size == 3);

    CHECK(vector_get(v, 0, &x) && x == 10);
    CHECK(vector_get(v, 1, &x) && x == 20);
    CHECK(vector_get(v, 2, &x) && x == 30);

    x = 99;
    CHECK(!vector_get(v, 3, &x));      /* index == size is out of range */
    CHECK(x == 99);                    /* and *out is left untouched */

    CHECK(!vector_push(v, 40));        /* full: no growing yet */
    CHECK(v->size == 3);

    vector_destroy(v);
}

int main(void) {
    test_create();
    test_push_and_get();
    TEST_MAIN_END("vector");
}
