#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int* nums = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    int k = 1;
    for (int i = 1; i < n; i++) {
        if (nums[i] != nums[i - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }
    printf("%d\n", k);
    for (int i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }
    free(nums);
    return 0;
}