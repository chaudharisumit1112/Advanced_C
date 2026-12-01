// 383. Ransom Note

#include <stdbool.h>
#include <stdio.h>

bool canConstruct(char *ransomNote, char *magazine) {

    int i, r[128] = {0};

    for (i = 0; magazine[i] != 0; i++)
        r[magazine[i]]++;

    for (i = 0; ransomNote[i] != 0; i++) {

        if (r[ransomNote[i]] == 0)
            return false;

        r[ransomNote[i]]--;
    }

    return true;
}

bool canConstructB(char *ransomNote, char *magazine) {

    int i = 0, r[128] = {0};

    while (magazine[i] != 0) {
        r[magazine[i]]++;
        i++;
    }

    i = 0;
    while (ransomNote[i] != 0) {
        r[ransomNote[i]]--;
        i++;
    }

    for (i = 0; ransomNote[i] != 0; i++) {
        if (r[ransomNote[i]] < 0)
            return false;
    }
    return true;
}

bool canConstructA(char *ransomNote, char *magazine) {

    int i = 0, r[128] = {0}, m[128] = {0};

    for (i = 0; ransomNote[i] != 0; i++)
        r[ransomNote[i]]++;

    for (i = 0; magazine[i] != 0; i++)
        m[magazine[i]]++;

    for (i = 0; ransomNote[i] != 0; i++) {
        if (r[ransomNote[i]] > m[ransomNote[i]])
            return false;
    }
    return true;
}

int main() {

    char r[] = "egg", m[] = "all";

    (canConstructA(r, m)) ? printf("True") : printf("False");

    return 0;
}