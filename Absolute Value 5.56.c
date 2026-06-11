#include <stdio.h>
#include <string.h>

int main() {
    char word[101];
    int length, allUpper = 1, firstLowerRestUpper = 1;

    scanf("%100s", word);
    length = strlen(word);

    // Check the conditions manually
    for (int i = 0; i < length; i++) {
        if (word[i] < 'A' || word[i] > 'Z') {
            allUpper = 0;
        }
        if (i > 0 && (word[i] < 'A' || word[i] > 'Z')) {
            firstLowerRestUpper = 0;
        }
    }

    // Apply transformation
    if (allUpper || firstLowerRestUpper) {
        for (int i = 0; i < length; i++) {
            if (word[i] >= 'A' && word[i] <= 'Z') {
                word[i] += 32; // Convert uppercase to lowercase
            } else if (word[i] >= 'a' && word[i] <= 'z') {
                word[i] -= 32; // Convert lowercase to uppercase
            }
        }
    }

    // Print the result
    for (int i = 0; i < length; i++) {
        printf("%c", word[i]);
    }
    printf("\n");

    return 0;
}
