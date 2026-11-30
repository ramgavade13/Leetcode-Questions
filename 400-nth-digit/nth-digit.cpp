
class Solution {
public:
    int findNthDigit(int n) {
        long long digits = 1;
        long long count = 9;
        long long start = 1;

        // Step 1: Find the digit-length group
        while (n > digits * count) {
            n -= digits * count;
            digits++;
            count *= 10;
            start *= 10;
        }

        // Step 2: Find the actual number
        long long num = start + (n - 1) / digits;

        // Step 3: Find the required digit
        string s = to_string(num);

        return s[(n - 1) % digits] - '0';
    }
};
