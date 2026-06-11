#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);

    // Check if the character is a lowercase letter
    if (ch >= 'a' && ch <= 'z') {
        ch = ch - ('a' - 'A'); // Convert to uppercase
    }

    printf("Converted character: %c\n", ch);
    return 0;
}
