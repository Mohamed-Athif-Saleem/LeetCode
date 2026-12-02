void rotate(int* nums, int numsSize, int k) {

    k = k % numsSize; //we use this line to handle higher k values because when k = numsSize the result is the same a input .. 

    int* arr = malloc(numsSize * sizeof(int));


    for (int i = numsSize - k; i < numsSize; i++) {
        arr[i - (numsSize - k)] = nums[i];
    }


    for (int i = 0; i < numsSize - k; i++) {
        arr[k + i] = nums[i];
    }

    for (int i = 0; i < numsSize; i++) {
        nums[i] = arr[i];
    }
    // we dont use nums=arr because the local pointer of nums only changes but so when op is printed outside it erases and the gloabl pointer stays.. so use loop and equate the values.

    free(arr);
}