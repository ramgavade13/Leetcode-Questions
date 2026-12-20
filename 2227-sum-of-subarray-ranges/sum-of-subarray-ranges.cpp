
class Solution {
public:
    long long getSum(vector<int>& nums, bool isMax) {
        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous smaller/greater element
        for (int i = 0; i < n; i++) {
            while (!st.empty() &&
                   (isMax ? nums[st.top()] <= nums[i]
                          : nums[st.top()] >= nums[i])) {
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next smaller/greater or equal element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() &&
                   (isMax ? nums[st.top()] < nums[i]
                          : nums[st.top()] > nums[i])) {
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long count =
                1LL * (i - left[i]) * (right[i] - i);

            sum += count * nums[i];
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return getSum(nums, true) - getSum(nums, false);
    }
};
