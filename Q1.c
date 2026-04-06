#include <stdio.h>
#include <string.h>

int main() {
    char str[100], stack[100];
    int top = -1, i;

    // input string
    printf("Enter string: ");
    scanf("%s", str);

    // Push each character into stack
    for(i = 0; str[i] != '\0'; i++) {
        top++;
        stack[top] = str[i];
    }

    // Pop characters to reverse string
    printf("Reversed string: ");
    while(top != -1) {
        printf("%c", stack[top]);
        top--;
    }

    return 0;
}