int dominantIndex(int* nums, int numsSize) {

    int largestNum = 0;
    int index;
    int largest_integer = false;

    for (int i = 0; i < numsSize; i++){

        if (nums[i] > largestNum){
            largestNum = nums[i];
            index = i;
        }
    }

    for (int j = 0; j < numsSize; j++){
        if (nums[j]*2 > largestNum && nums[j] != largestNum){
            return -1;
        }
    }

    return index;
}