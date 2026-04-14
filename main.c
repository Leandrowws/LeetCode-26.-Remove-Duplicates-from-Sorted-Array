#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0) return 0;

    int j = 0;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] != nums[j]) {
            j++;
            nums[j] = nums[i];
        }
    }

    return j + 1;
}

int main() {
    int nums[] = {1, 1, 2, 2, 3, 3, 4};
    int size = sizeof(nums) / sizeof(nums[0]);

    int novoSize = removeDuplicates(nums, size);

    printf("Novo tamanho: %d\n", novoSize);
    printf("Array sem duplicatas:\n");

    for (int i = 0; i < novoSize; i++) {
        printf("%d ", nums[i]);
    }


    return 0;
}