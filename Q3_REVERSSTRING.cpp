#include <stdio.h>

// Simple function to reverse string
void reverse(char str[]) {
    int i, len = 0;
    char temp;

    while (str[len] != '\0')   // find length
        len++;

    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);   // simple 

    reverse(str);

    printf("Reversed string: %s", str);

    return 0;
}
