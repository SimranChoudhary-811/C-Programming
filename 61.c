#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "hello";
    int i, len = strlen(s);
    char temp;

    for (i = 0; i < len / 2; i++) {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }

    printf("%s", s);
    return 0;
}