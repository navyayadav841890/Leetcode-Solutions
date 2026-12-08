// Title : 1365. How Many Numbers Are Smaller Than THe Current Number
// Link : https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/submissions/2212272919

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* ans = malloc(numsSize * sizeof(int));

        for (int i = 0; i < numsSize; i++){
        int count = 0;
    
        for (int j = 0; j < numsSize; j++){
         if (nums[j] < nums[i]){
            count++;
        }
        }
        ans[i] = count;
    }
    *returnSize = numsSize;
    return ans;
}


