class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int max_end=0; int max_sum=INT_MIN;
        int min_end=0; int min_sum=INT_MAX;
        for(int x:nums){
            max_end=max(x,max_end+x);
            max_sum=max(max_end,max_sum);
            min_end=min(x,min_end+x);
            min_sum=min(min_end,min_sum);
        }
        return max(abs(min_sum),abs(max_sum));
    }
};