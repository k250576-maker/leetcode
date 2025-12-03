#include <stdio.h>
#include <stdlib.h>

int main() {
    int a;
    scanf("%d", &a);
    int* nums = (int*)malloc(a * sizeof(int));
    for (int i = 0; i < a; i++) {
        scanf("%d", &nums[i]);
    }
    int n;
    scanf("%d", &n);
    int* shuffled = (int*)malloc(2 * n * sizeof(int));
    for (int i = 0; i < n; i++) {
        shuffled[2 * i] = nums[i];
        shuffled[2 * i + 1] = nums[i + n];
    }
    for (int i = 0; i < 2 * n; i++) {
        printf("%d ", shuffled[i]);
    }
    return 0;
}