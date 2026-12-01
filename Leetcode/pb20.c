#include <stdbool.h>
#include <stdio.h>

bool isValid(char *s) {

    char stack[10000];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {

        if (s[i] == '(' || s[i] == '{' || s[i] == '[') // Push opening brackets
            stack[++top] = s[i];
        else { // Handle closing brackets

            // Stack is empty
            if (top == -1)
                return false;

            char ch = stack[top--];

            if (s[i] == ')' && ch != '(')
                return false;

            if (s[i] == '}' && ch != '{')
                return false;

            if (s[i] == ']' && ch != '[')
                return false;
        }
    }

    // Stack must be empty
    return top == -1;
}

int main() {
    char s[] = "{}()";
    printf("%s", isValid(s) ? "True" : "false");
}