/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    // modifying the same array for optimization
    for (int i = 1; i < numsSize; i++) {
        nums[i] += nums[i - 1];
    }

    *returnSize = numsSize;
    return nums;  //here we returning the same array pointer
}
