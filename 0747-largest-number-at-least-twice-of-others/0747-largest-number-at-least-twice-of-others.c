int dominantIndex(int* nums, int numsSize) {
    int largest_ind = 0;
    for(int i=0; i<numsSize; i++){
        if(nums[i]>=nums[largest_ind]) largest_ind = i;
    }

    for(int i=0; i<numsSize; i++){
        if(nums[i]*2>nums[largest_ind] && i!=largest_ind) return -1;
    }
    return largest_ind;
}