// Title :121: best time to buy and sell stock
// Link :https://leetcode.com/problems/best-time-to-buy-and-sell-stock/submissions/2212130914

 int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i <numsSize; i++){
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] == nums[j]){
                count++;
            }
        }
    }
    return count;
    
}