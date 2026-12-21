
int* transformArray(int* nums, int numsSize, int* returnSize) {
    int ec=0, oc=0;
    int* res = (int*)malloc(numsSize*sizeof(int));

    for(int i=0; i<numsSize; i++){
        if(nums[i]%2==0) ec++;
        else oc++;
    }

for(int i=0; i<numsSize; i++){
    if(i<=ec-1) res[i] = 0;
    else res[i] = 1;
}

*returnSize = numsSize;
return res;
}