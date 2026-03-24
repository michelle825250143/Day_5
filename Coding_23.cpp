#include <stdio.h>

int main() {
    char vowels[5] = {'a', 'e', 'i', 'o', 'u'};

    printf("Vowels are = ");
    for (int i = 0; i < 5; i++) {
        printf("%c ", vowels[i]);
    }
    printf("\n");
    
    return 0;
}