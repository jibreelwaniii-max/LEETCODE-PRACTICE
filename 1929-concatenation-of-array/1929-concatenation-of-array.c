int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int *a = malloc(2 * numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        a[i] = nums[i];
        a[i + numsSize] = nums[i];
    }

    *returnSize = 2 * numsSize;

    return a;
}