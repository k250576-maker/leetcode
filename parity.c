#include <stdio.h>
#include <stdlib.h>
int main() {
   int a;
    scanf("%d", &a);
    int* nums = (int*)malloc(a * sizeof(int));
    for (int i = 0; i < a; i++) {
        scanf("%d", &nums[i]);
    } 
    int* transformed = (int*)malloc(a * sizeof(int));
    for (int i = 0; i < a; i++) {
        if (nums[i] % 2 == 0) {
            transformed[i] = 0;
        } else {
            transformed[i] = 1;
        }
    }
    for (int i = 0; i < a - 1; i++) {
        for (int j = 0; j < a - i - 1; j++) {
            if (transformed[j] > transformed[j + 1]) {
                int temp = transformed[j];
                transformed[j] = transformed[j + 1];
                transformed[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < a; i++) {
        printf("%d ", transformed[i]);
    }
    return 0;
}