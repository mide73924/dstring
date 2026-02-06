#ifndef DSTRING_H
#define DSTRING_H

#include <stddef.h>     // for size_t

typedef struct {
    char *data;         // Pointer to head memory holding characters
    size_t size;        // Current string length (excluding null terminator)
    size_t capacity;    // Total allocated bytes
} DString;

/* Constructor & Destructor */
void ds_init(DString *s);
void ds_free(DString *s);

/* Core Operations*/
void ds_append_char(DString *s, char c);
void ds_append_str(DString *s, const char *str);

/* Utility */
const char* ds_cstr(const DString *s); 

#endif