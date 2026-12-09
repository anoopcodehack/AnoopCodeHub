class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int best_end=nums[0];
       int ans=nums[0];
       for(int i=1;i<nums.size();i++){
        int v1=nums[i];
        int v2=best_end+nums[i];
        best_end=max(v1,v2);
        ans=max(ans,best_end);
       }
       return ans;
    }
};