#include<stdio.h>
#include<stdlib.h>

int main(){
    unsigned n;
    scanf("%u", &n);
    int* nums = (int*)malloc(n * sizeof(int));
    for(unsigned i = 0; i < n; i++){
        scanf("%d", &nums[i]);
    }
    int* runningSum = (int*)malloc(n * sizeof(int));
    runningSum[0] = nums[0];
    for(unsigned i = 1; i < n; i++){
        runningSum[i] = runningSum[i - 1] + nums[i];
    }
    for(unsigned i = 0; i < n; i++){
        printf("%d ", runningSum[i]);
    }
    free(nums);
    free(runningSum);
    return 0;

}