
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[300];
    int i = 0, words = 0, insideWord = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (!isspace((unsigned char)str[i])) {
            if (insideWord == 0) {
                words++;
                insideWord = 1;
            }
        } else {
            insideWord = 0;
        }
        i++;
    }

    printf("Total words = %d", words);
    return 0;
}
