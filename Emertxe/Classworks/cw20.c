// CW20- Check if the system is little or big endian

#include <stdio.h>

int main() {

    int n = 0x12345678;

    char *ptr = (char *)&n;

    if (*ptr == 0x78)
        printf(" Ours is a little endian");
    else
        printf(" Ours is a big endian");

    return 0;
}