#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int n = strlen(s);
    char* stack = (char*)malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(') stack[++top] = ')';
        else if (c == '{') stack[++top] = '}';
        else if (c == '[') stack[++top] = ']';
        else {
            if (top == -1 || stack[top--] != c) {
                free(stack);
                return false;
            }
        }
    }
    bool valid = (top == -1);
    free(stack);
    return valid;
}

int main() {
    // Typical case
    printf("Typical ('()[]{}'): %s\n", isValid("()[]{}") ? "true" : "false"); // true

    // Edge case: single unmatched closing bracket
    printf("Edge (']'): %s\n", isValid("]") ? "true" : "false"); // false

    return 0;
}