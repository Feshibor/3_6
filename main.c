#include <stdio.h>
#include "functions.h"

int main() {
    char str[1024];
    printf("write str: ");
    if (!fgets(str, sizeof(str), stdin)) {
        return 1;
    }

    int res = check_brackets(str);
    if (res == 1) {
        printf("Norm\n");
    } else if (res == 0) {
        printf("Not norm\n");
    } else {
        printf("Error malloc\n");
    }

    return 0;
}
