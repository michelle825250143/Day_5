#include <stdio.h>

int main() {
    char vowels[2][5] = {
        {'a', 'e', 'i', 'o', 'u'},
        {'A', 'E', 'I', 'O', 'U'}
    };
    printf("Lowercase vowels = ");
    for (int i = 0; i < 5; i++) {
        printf("%c ", vowels[0][i]);
    }
    printf("\nUppercase vowels = ");
    for (int i = 0; i < 5; i++) {
        printf("%c ", vowels[1][i]);
    }
    printf("\n");

    return 0;
}