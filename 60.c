#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "madam";
    int i, len = strlen(s), flag = 1;

    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}