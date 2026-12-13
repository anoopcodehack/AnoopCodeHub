class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>f;
        f[0]=-1;
        int z=0,o=0;
        int res=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0)
            z++;
            else
            o++;
            int diff=z-o;
            if(diff==0){
                res=max(res,i+1);
                continue;
            }
            if(f.find(diff)==f.end()){
                f[diff]=i;
            }else{
                int ind=f[diff];
                int len=i-ind;
                res=max(res,len);
            }

        }
       return res; 
    }
};