// Title :1929:concatenation of arrays
// Link : https://leetcode.com/problems/concatenation-of-array/submissions/2212125548
 
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* ans = malloc(2 * numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++){
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    *returnSize = 2 * numsSize;
    return ans;
}