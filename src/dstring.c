#include "dstring.h"
#include <stdlib.h>     // malloc, realloc, free
#include <string.h>     // strlen, memcpy
#include <stdio.h>

#define INITIAL_CAPACITY 16

/* Ensure there is enough space for extra characters */
static void ds_reserve(DString *s, size_t new_capacity){
    if (new_capacity <= s->capacity)
        return; // Already enough space

    // realloc may move memory, so always store result back
    char *new_data = realloc(s->data, new_capacity);
    if (!new_data) {
        perror("realloc failed");
        exit(EXIT_FAILURE);
    }

    s->data = new_data;
    s->capacity = new_capacity;
}

/* Initialize empty string */
void ds_init(DString *s) {
    s->size = 0;
    s->capacity = INITIAL_CAPACITY;

    s->data = malloc(s->capacity);

    if(!s->data) {
        perror("malloc failed");
        exit(EXIT_FAILURE);
    }

    s->data[0] = '\0';      // Maintain valid C-string invariant
}

/* Free resources */
void ds_free(DString *s) {
    free(s->data);      // Release head memory
    s->data = NULL;     // Prevent dangling pointer
    s->size = 0;
    s->capacity = 0;
}

/* Append a single character */
void ds_append_char(DString *s, char c) {
    // Need space for new char + null terminator
    if (s->size + 1 > s->capacity) {
        ds_reserve(s, s->capacity * 2); // Double capacity (amortized growth)
    }

    s->data[s->size] = c;
    s->size++;
    s->data[s->size] = '\0'; // Keep null-terminated
}

/* Append a C-string */
void ds_append_str(DString *s, const char *str) {
    size_t len = strlen(str);

    // Ensure enough capacity
    if (s->size + len + 1 > s->capacity) {
        size_t new_cap = s->capacity;
        while (new_cap < s->size + len + 1) {
            new_cap *= 2;
        }
        ds_reserve(s, new_cap);
    }

    // Copy new characters into buffer
    memcpy(s->data + s->size, str, len);

    s->size += len;
    s->data[s->size] = '\0';

}

// Get read-only C string
const char* ds_cstr(const DString *s) {
    // read allocated data
    return s->data; 
}