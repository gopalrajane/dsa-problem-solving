int numSubarraysWithSum(int *nums, int numsSize, int goal) {
    int left1 = 0, left2 = 0;
    int sum1 = 0, sum2 = 0;
    int count1 = 0, count2 = 0;

    for (int right = 0; right < numsSize; right++) {
        sum1 += nums[right];
        sum2 += nums[right];


        while (sum1 > goal) {
            sum1 -= nums[left1];
            left1++;
        }
        count1 += right - left1 + 1;

        while (left2 <= right && sum2 > goal - 1) {
            sum2 -= nums[left2];
            left2++;
        }
        count2 += right - left2 + 1;
    }

    return count1 - count2;
}