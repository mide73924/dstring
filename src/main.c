#include "dstring.h"
#include <stdio.h>

int main() {
    DString s;
    ds_init(&s);    // Allocate heap buffer /// assing the address of the struct

    ds_append_str(&s, "Hello");
    ds_append_char(&s, ' ');
    ds_append_str(&s, "Memory World!");

    printf("String: %s\n", ds_cstr(&s));
    printf("String: %zu\n", s.size);
    printf("Capacity: %zu\n", s.capacity);

    ds_free(&s);    // Prevent memory leak
    return 0;
}