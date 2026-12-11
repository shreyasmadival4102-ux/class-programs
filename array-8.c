#include <stdio.h>

int main() {
    char str[] = "Hello World";
    int length = 0;

    while (str[length] != '\0') {
        length++;
    }

    printf("Length: %d\n", length); // Output: 11
    return 0;
}
