int missingNumber(int* nums, int numsSize) {
    int total = (numsSize * (numsSize + 1)) / 2;
    
    for (int i = 0; i < numsSize; i++) {
        total -= nums[i];
    }
    
    return total;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna