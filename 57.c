#include <stdio.h>

int main() {
    char s[200];
    int i, upper = 0, lower = 0;

    printf("Enter text: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z')
            upper++;
        else if (s[i] >= 'a' && s[i] <= 'z')
            lower++;
    }

    printf("Uppercase = %d\n", upper);
    printf("Lowercase = %d", lower);

    return 0;
}