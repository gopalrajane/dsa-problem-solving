/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 
#include <stdlib.h>

int* selfDividingNumbers(int left, int right, int* returnSize) {
    int* nums = (int*)malloc((right - left + 1) * sizeof(int));
    int count = 0;

    for (int i = left; i <= right; i++) {
        int j = i;
        int isValid = 1;

        while (j != 0) {
            int last_digit = j % 10;

            if (last_digit == 0 || i % last_digit != 0) {
                isValid = 0;
                break;
            }
            j = j / 10;
        }

        if (isValid == 1) {
            nums[count] = i;
            count++;
        }
    }

    *returnSize = count;
    return nums;
}
