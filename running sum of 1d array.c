// Title : 1480. running sum of 1d array
// Link :https://leetcode.com/problems/running-sum-of-1d-array/submissions/2212067678

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize)
 {
  int* ans = malloc(numsSize * sizeof(int));
  ans[0] = nums[0];
  for (int i = 1; i < numsSize; i++){
    ans[i] = ans[i-1] + nums[i];
  } 
  *returnSize = numsSize;
  return ans; 
}