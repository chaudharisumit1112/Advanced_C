// CW40 - Generate consecutive NRPS of length n using k distinct character

#include <stdio.h>

void nrps(char *str, int c, int n) {
    int i = 1, j = c, k = c;
    while (j < n) {
        str[j] = str[i];
        if (i == k - 1) {
            str[++j] = str[k - c];
            i++;
            k += c;
        }
        i++, j++;
    }
    str[n] = '\0';
}

int main() {
    int C, N, freq[128] = {0};
    // read the input from the user
    printf("Enter the number characters C : ");
    scanf("%d", &C);
    printf("Enter the length of the string N : ");
    scanf("%d", &N);
    char str[N + 1];
    printf("Enter %d distinct characters : ", C);
    for (int i = 0; i < C; i++) {
        scanf(" %c", &str[i]);
        freq[str[i]]++;
        if (freq[str[i]] > 1) {
            printf("Error : Enter distinct characters");
            return 0;
        }
    }

    // function call to pass input to the function
    nrps(str, C, N);
    printf("Possible NRPS is %s", str);
}