#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    scanf("%d", &n);
    int* nums = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    } 
    int zero = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) {
            nums[zero++] = nums[i];
        }
    }
    for (int i = zero; i < n; i++) {
        nums[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    return 0;
}