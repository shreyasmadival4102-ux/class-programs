#include <stdio.h>

int main() {
    // 3 rows (strings), each with a maximum length of 20 characters (including '\0')
    char colors[3][20] = {"Red", "Green", "Blue"};
    int n = 3;

    printf("\n--- 2D Character Array ---\n");
    for (int i = 0; i < n; i++) {
        printf("Color %d: %s\n", i, colors[i]);
    }

    return 0;
}
