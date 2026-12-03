int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    long long int nsum = (n*(n+1))/2;
    long long int asum = 0;

    for(int i=0; i<numsSize; i++){
        asum+=nums[i];
    }
    return (int) nsum-asum;
}