/*int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {

    for(int i = 0; i < numsSize; i++) {
        for(int j = 0; j < numsSize-i-1; j++) {
            if(nums[j] > nums[j+1]) {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }

    int* res = malloc(sizeof(int) * numsSize);
    int ind = 0;
    int expected = 1;

    for(int i = 0; i < numsSize; i++) {

        if(nums[i] < expected)
            continue;

        if(nums[i] == expected) {
            expected++;
        }
        else {
            res[ind++] = expected;
            expected++;
            i--;
        }
    }

    while(expected <= numsSize) {
        res[ind++] = expected++;
    } // this is for the last element...

    *returnSize = ind;
    return res;
}*/

int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {

    int* res = (int*)malloc(sizeof(int)*numsSize);
    int count=0;

    for(int i=0; i<numsSize; i++){
        int index = abs(nums[i])-1;
        if(nums[index]>0){ // handling repitition of values
            nums[index] = -nums[index]; 
        }
    }

    for(int i=0; i<numsSize; i++){
        if(nums[i]>0){
            res[count++] = i+1;
        }
    }
    *returnSize = count;
    return res;
}