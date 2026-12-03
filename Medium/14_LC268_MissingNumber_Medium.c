int missingNumber(int* nums, int numsSize) {
    long long n = numsSize;
    long long sum = 0;
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
    }
    long long total = n * (n + 1) / 2;
    return (int)(total - sum);
}
