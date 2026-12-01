// 13. Roman to Integer

#include <stdio.h>

int romanToIntO(char *s) {
    int value[128] = {0};

    value['I'] = 1;
    value['V'] = 5;
    value['X'] = 10;
    value['L'] = 50;
    value['C'] = 100;
    value['D'] = 500;
    value['M'] = 1000;

    int result = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (value[s[i]] < value[s[i + 1]])
            result -= value[s[i]];
        else
            result += value[s[i]];
    }

    return result;
}

int romanToInt(char *s) {
    int i, romanToInt = 0;
    char ch;
    for (i = 0; s[i] != 0; i++) {
        ch = s[i];
        switch (s[i]) {
        case 'I':
            if (s[i + 1] == 'X') {
                romanToInt += 9;
                i++;
            } else if (s[i + 1] == 'V') {
                romanToInt += 4;
                i++;
            } else {
                romanToInt += 1;
            }
            break;
        case 'V':
            romanToInt += 5;
            break;
        case 'X':
            if (s[i + 1] == 'L') {
                romanToInt += 40;
                i++;
            } else if (s[i + 1] == 'C') {
                romanToInt += 90;
                i++;
            } else {
                romanToInt += 10;
            }
            break;
        case 'L':
            romanToInt += 50;
            break;
        case 'C':
            if (s[i + 1] == 'D') {
                romanToInt += 400;
                i++;
            } else if (s[i + 1] == 'M') {
                romanToInt += 900;
                i++;
            } else {
                romanToInt += 100;
            }
            break;
        case 'D':
            romanToInt += 500;
            break;
        case 'M':
            romanToInt += 1000;
            break;
        }
    }
    return romanToInt;
}

int main() {

    char roman[] = "MCMXCIV";
    printf("%d", romanToInt(roman));
    return 0;
}