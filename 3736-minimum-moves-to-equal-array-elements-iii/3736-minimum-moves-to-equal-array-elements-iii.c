int minMoves(int* nums, int numsSize) {
    int sum=0, l=nums[0];
    for(int i=0; i<numsSize; i++){
        sum+=nums[i];
        if(nums[i]>l) l = nums[i];
    }
    return l*numsSize-sum;
}