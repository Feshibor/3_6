#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int check_brackets(const char *str) {
    size_t len = 0;
    char *buf = malloc(0); 
    if (!buf) {
        return 2;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch == '(' || ch == '[' || ch == '{' || ch == '<') {
            char *tmp = realloc(buf, len + 1);
            if (!tmp) {
                free(buf);
                return 2;
            }
            buf = tmp;
            buf[len++] = ch;
        }

        if (ch == ')' || ch == ']' || ch == '}' || ch == '>') {
            if (len == 0) { 
                free(buf);
                return 0;
            }
            char last = buf[len - 1];
            if ((last == '(' && ch == ')') || (last == '[' && ch == ']') ||
                (last == '{' && ch == '}') || (last == '<' && ch == '>')) {
                len--;
            } else {
                free(buf);
                return 0;
            }
        }
    }
    if (len != 0) {
        free(buf);
        return 0;
    }
    free(buf);
    return 1;
}
