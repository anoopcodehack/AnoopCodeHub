class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> f;
        f[0] = 1;

        int sum = 0, res = 0;

        for (int x : nums) {
            sum += x;
            int rem = (sum % k + k) % k;

            res += f[rem];
            f[rem]++;
        }

        return res;
    }
};