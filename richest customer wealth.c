// Title : 1672. richest customer wealth
// Link : https://leetcode.com/problems/richest-customer-wealth/submissions/2212070432

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int max = 0;
    for (int i = 0; i < accountsSize; i++)
    {
        int sum = 0;
        for (int j = 0; j < accountsColSize[i]; j++){
            sum += accounts[i][j];
        }
        if (sum > max)
        max = sum;
    }
    return max;

}