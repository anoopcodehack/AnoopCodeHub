class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size(); int sum=0; int left=0;
        int i;
        for(i=0;i<n;i++)
        sum+=nums[i];
        for(i=0;i<n;i++){
            int right=sum-left-nums[i];
            if(left==right)
            return i;
            left+=nums[i];
        }
       return -1;
    }
};