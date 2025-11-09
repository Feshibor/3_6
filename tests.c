#include <stdio.h>
#include <assert.h>
#include "functions.h"

int main() {
    assert(check_brackets("abc(def[ghi]{jkl}<mno>)") == 1);
    assert(check_brackets("{[()<>]}") == 1);
    assert(check_brackets("") == 1);
    assert(check_brackets("hello world!") == 1);

    assert(check_brackets("abc(def[ghi]{jkl}<mno>") == 0);
    assert(check_brackets("{[(<)]}") == 0);
    assert(check_brackets("((((((((") == 0);
    assert(check_brackets("))))))") == 0);

    printf("All unit tests passed!\n");
    return 0;
}
