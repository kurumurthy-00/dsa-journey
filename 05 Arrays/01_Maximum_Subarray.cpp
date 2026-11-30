// Maximum Subarray
// Approach: Kadane's Algorithm (optimized)
// Time: O(n), Space: O(1)

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxsum = INT_MIN;
        int sum = 0;
        for (int i = 0; i <= n - 1; i++) {
            sum = sum + nums[i];
            maxsum = max(maxsum, sum);
            if (sum < 0) {
                sum = 0;
            }
        }
        return maxsum;
    }
};
