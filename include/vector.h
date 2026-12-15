#ifndef VECTOR_H
#define VECTOR_H

#include <stdbool.h>
#include <stddef.h>

/* A dynamic array of ints. data holds capacity slots; the first size are in use. */
typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} Vector;

/* Allocates an empty vector with room for `capacity` ints (0 means 4).
 * Returns NULL if allocation fails. */
Vector *vector_create(size_t capacity);

/* Frees the vector and its data. Passing NULL does nothing. */
void vector_destroy(Vector *v);

/* Appends value at the end. Returns false if the vector is full
 * (growing comes on Day 3). */
bool vector_push(Vector *v, int value);

/* Stores the element at index in *out. Returns false if index >= size. */
bool vector_get(const Vector *v, size_t index, int *out);

#endif
