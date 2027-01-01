class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int maxSum = 0, minSum = 0;
        int maxEnding = 0, minEnding = 0;

        for(int x : nums) {

            maxEnding = max(0, maxEnding + x);
            minEnding = min(0, minEnding + x);

            maxSum = max(maxSum, maxEnding);
            minSum = min(minSum, minEnding);
        }

        return max(maxSum, -minSum);
    }
};