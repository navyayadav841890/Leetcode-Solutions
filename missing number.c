// Title :268: missing number
// Link :https://leetcode.com/problems/missing-number/submissions/2212178435



int missingNumber(int* nums, int numsSize) {
    int sum = numsSize * (numsSize + 1) / 2;

    for (int i = 0; i < numsSize; i++)
        sum -= nums[i];

    return sum;
}