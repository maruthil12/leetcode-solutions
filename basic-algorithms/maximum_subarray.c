#include <stdio.h>

int maxSubArray(int* nums, int numsSize) {
    int currentSum = nums[0];
    int maxSum = nums[0];
    for (int i = 1; i < numsSize; i++) {
        currentSum = (nums[i] > currentSum + nums[i]) ? nums[i] : (currentSum + nums[i]);
        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }
    return maxSum;
}

int main() {
    // Typical case
    int nums1[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    printf("Typical: %d\n", maxSubArray(nums1, 9)); // 6

    // Edge case: all negative numbers
    int nums2[] = {-8, -3, -6, -2, -5};
    printf("Edge: %d\n", maxSubArray(nums2, 5)); // -2

    return 0;
}