// Title :238: product of array except self
// Link : https://leetcode.com/problems/product-of-array-except-self/submissions/2212181781




#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = malloc(numsSize * sizeof(int));

    *returnSize = numsSize;
    ans[0] = 1;

    for(int i = 1; i < numsSize; i++) {
        ans[i] = ans[i-1] * nums[i-1];
    }

    int right = 1;

    for(int i = numsSize-1; i >= 0; i--) {
        ans[i] *= right;
        right *= nums[i];
    }

    return ans;
}