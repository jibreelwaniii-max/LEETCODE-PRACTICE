int findNumbers(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int n = nums[i];
        int a = 0;

        while (n > 0) {
            a++;
            n = n / 10;
        }

        if (a % 2 == 0) {
            count++;
        }
    }

    return count;
}