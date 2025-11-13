/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    for (int i = 0; i < n; ++i) {
        int y = nums[n + i];
        for (int j = n + i - 1; j >= 2*i + 1; --j) {
            nums[j + 1] = nums[j];
        }
        nums[2*i + 1] = y;
    }
    *returnSize = numsSize;
    return nums;
}
