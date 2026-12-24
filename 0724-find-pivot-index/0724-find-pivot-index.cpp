class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int i;int sum=0;int left=0;
        for(i=0;i<n;i++)
        sum+=nums[i];
        for(i=0;i<n;i++){
            int right = sum-nums[i]-left;
            if(left==right)
            return i;
            left+=nums[i];
        }
        return -1;
    }
};