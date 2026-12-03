int compare3(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;

    if (x < y) return -1;
    if (x > y) return 1;

    return 0;
}

int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {

    qsort(nums, numsSize, sizeof(int), compare3);

    int capacity = 1;
    int count = 0;

    int **a = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));

    for (int i = 0; i < numsSize - 2; i++) {

        if (i > 0 && nums[i] == nums[i-1]) {
            continue;
        }

        int j = i + 1;
        int k = numsSize - 1;

        while (j < k) {
            int sum = nums[i] + nums[j] + nums[k];

            if (sum == 0) {

                if (count == capacity) {
                    capacity = capacity * 2;

                    a = realloc(a, capacity * sizeof(int*));

                    *returnColumnSizes = realloc(
                        *returnColumnSizes,
                        capacity * sizeof(int)
                    );
                }

                a[count] = malloc(3 * sizeof(int));

                a[count][0] = nums[i];
                a[count][1] = nums[j];
                a[count][2] = nums[k];

                (*returnColumnSizes)[count] = 3;

                count++;

                j++;
                k--;

                while (j < k && nums[j] == nums[j-1]) {
                    j++;
                }

                while (j < k && nums[k] == nums[k+1]) {
                    k--;
                }
            }
            else if (sum < 0) {
                j++;
            }
            else {
                k--;
            }
        }
    }

    *returnSize = count;

    return a;
}