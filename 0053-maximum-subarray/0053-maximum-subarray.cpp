class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int bestending = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int v = bestending + nums[i];
            int v1 = nums[i];

            bestending = max(v, v1);
            ans = max(ans, bestending);
        }

        return ans;
    }
};