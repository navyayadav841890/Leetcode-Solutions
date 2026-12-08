// Title :1295: find numbers wuth even number of digits.c
// Link : https://leetcode.com/problems/find-numbers-with-even-number-of-digits/submissions/2212117813

int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++){
        int digits = 0;
        int num = nums[i];
        while(num > 0){
            digits++;
            num = num/10;
        }
        if (digits %2 == 0){
            count++;
        }
    }
    return count;
}