#include <stdio.h>

void printReverse(char *s) {
    char *p = s;
    while (*p != '\0') {
        p++;
    }
    p--;
    
    while (p >= s) {
        printf("%c", *p);
        p--;
    }
    printf("\n");
}

int main() {
    printReverse("Hello World");
    printReverse("Lakehead");
    printReverse("C programming");
    printReverse("12345");
    printReverse("A B C");
    
    return 0;
}