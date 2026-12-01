// 1. Two Sum

#if 1
#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize) {
    int *arr = (int *)malloc(2 * sizeof(int));
    for (int i = 0; i < numsSize - 1; i++) {

        for (int j = i + 1; j < numsSize; j++) {

            if (nums[i] + nums[j] == target) {
                arr[0] = i;
                arr[1] = j;
                *returnSize = 2;
                return arr;
            }
        }
    }
    return NULL;
}

int main() {
    int i, nums[] = {2, 7, 11, 15}, target = 9, *result, returnSize;
    result = twoSum(nums, 4, target, &returnSize);
    for (i = 0; i < returnSize; i++) {
        printf("%d ", result[i]);
    }
}

#else

#include <limits.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    int index;
    struct Node *next;
} Node;

#define SIZE 10007

Node *table[SIZE];

// Hash function
int hash(int key) { return (int)((unsigned int)key % SIZE); }

// Insert number and its index
void insert(int key, int index) {
    int h = hash(key);

    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
        return;

    newNode->key = key;
    newNode->index = index;
    newNode->next = table[h];

    table[h] = newNode;
}

// Search for a number
int search(int key) {
    int h = hash(key);
    Node *current = table[h];

    while (current != NULL) {
        if (current->key == key)
            return current->index;

        current = current->next;
    }

    return -1;
}

// Free allocated memory
void freeTable(void) {
    for (int i = 0; i < SIZE; i++) {
        Node *current = table[i];

        while (current != NULL) {
            Node *next = current->next;
            free(current);
            current = next;
        }

        table[i] = NULL;
    }
}

int *twoSum(int *nums, int numsSize, int target, int *returnSize) {

    *returnSize = 0;

    // Initialize hash table
    for (int i = 0; i < SIZE; i++)
        table[i] = NULL;

    for (int i = 0; i < numsSize; i++) {
        // Use wider arithmetic to avoid signed overflow
        int64_t complement = (int64_t)target - nums[i];

        int j = -1;

        if (complement >= INT_MIN && complement <= INT_MAX)
            j = search((int)complement);

        if (j != -1) {
            int *result = malloc(2 * sizeof(int));

            if (result == NULL) {
                freeTable();
                return NULL;
            }

            result[0] = j;
            result[1] = i;

            *returnSize = 2;
            freeTable();

            return result;
        }

        insert(nums[i], i);
    }

    freeTable();
    return NULL;
}
#endif