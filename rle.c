// Run-Length Encoding demonstration
// COMP 211 - Checkoff 3

#include <stdio.h>

void compress(const char *str) {
    for (int i = 0; str[i] != '\0';) {
        int count = 1;

        while (str[i] == str[i + count]) {
            count++;
        }

        printf("%d%c", count, str[i]);
        i += count;
    }

    printf("\n");
}

int main(void) {
    printf("Original: AAAAABBBBCCC\n");
    printf("Compressed: ");
    compress("AAAAABBBBCCC");

    printf("\nOriginal: ABCDEF\n");
    printf("Compressed: ");
    compress("ABCDEF");

    return 0;
}
