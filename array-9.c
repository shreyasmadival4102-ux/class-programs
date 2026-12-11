#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello World";
    
    // strlen returns size_t, printed using %zu
    size_t length = strlen(str);
    
    printf("Length of the string: %zu\n", length); // Output: 11
    return 0;
}
