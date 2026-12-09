class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxend=0; int  maxsum=INT_MIN;
        int minend=0; int minsum=INT_MAX;
        for(int x:nums){
            maxend=max(x,maxend+x);
            maxsum=max(maxsum,maxend);
            minend=min(x,minend+x);
            minsum=min(minsum,minend);

        }
        return max(abs(maxsum),abs(minsum));
    }
};