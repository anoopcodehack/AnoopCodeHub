
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total=0;
        int curmax=0; int maxsum=INT_MIN;
        int curmin=0; int minsum=INT_MAX;
        for(int x:nums){
            curmax=max(curmax+x,x);
            maxsum=max(maxsum,curmax);
            curmin=min(curmin+x,x);
            minsum=min(minsum,curmin);
            total+=x;
        }
        if (maxsum<0) return maxsum;
        return max(maxsum,total-minsum);
    }
};

