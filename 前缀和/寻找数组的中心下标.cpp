class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> f(nums.size()),g(nums.size());
        f[0]=0;
        int n=nums.size();
        g[n-1]=0;
        for(int i=1;i<n;i++){
            f[i]=f[i-1]+nums[i-1];
        }
        for(int i=n-2;i>=0;i--){
            g[i]=g[i+1]+nums[i+1];
        }
        for(int i=0;i<n;i++){
            if(g[i]==f[i])
                return i;
        }
        return -1;
    }
};