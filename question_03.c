/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* transformArray(int* nums, int numsSize, int* returnSize) {
    for(int i=0;i<numsSize;i++){
        if(nums[i]%2==0){
            nums[i] = 0;
        }else {
            nums[i] = 1;
        }
    }

    int i, j, temp;
    for (i = 0; i < numsSize - 1; i++) {
        for (j = 0; j < numsSize - i - 1; j++) {
            if (nums[j] > nums[j+1]) {
                temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }

    *returnSize = numsSize;
    return nums;
}
