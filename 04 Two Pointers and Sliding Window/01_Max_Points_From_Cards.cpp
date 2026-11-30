// Maximum Points You Can Obtain from Cards
// Approach: Sliding Window
// Time: O(k), Space: O(1)

class Solution {
public:
    int maxScore(vector<int>& cardScore, int k) {
        int n = cardScore.size();
        int l = 0, r = 0;

        for (int i = 0; i < k; i++) {
            l += cardScore[i];
        }
        int maxsum = l;

        int ri = n - 1;
        for (int i = k - 1; i >= 0; i--) {
            l -= cardScore[i];
            r += cardScore[ri];
            ri--;
            maxsum = max(maxsum, l + r);
        }
        return maxsum;
    }
};
