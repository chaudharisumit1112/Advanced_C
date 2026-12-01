// 11. Container With Most Water

#include <stdio.h>

int maxArea(int *height, int heightSize) {
    int left = 0;
    int right = heightSize - 1;
    int maxArea = 0;

    while (left < right) {
        int h = height[left] < height[right] ? height[left] : height[right];

        int area = h * (right - left);

        if (area > maxArea)
            maxArea = area;

        height[left] < height[right] ? left++ : right--;
    }

    return maxArea;
}

int maxAreaB(int *height, int heightSize) {
    int maxArea = 0, i, j, max;
    for (i = 0; i < heightSize; i++) {
        max = 0;
        for (j = i + 1; j < heightSize; j++) {
            if (height[i] < height[j])
                max = height[i] * (j - i);
            else
                max = height[j] * (j - i);
            if (max > maxArea)
                maxArea = max;
        }
    }
    return maxArea;
}

int main() {
    int height[] = {2, 1}, heightSize = sizeof(height) / sizeof(height[0]);
    printf("MaxArea of water : %d", maxArea(height, heightSize));
    return 0;
}