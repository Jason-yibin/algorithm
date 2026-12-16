class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ret=0,n=nums.size();
        for(int i=0;i<n;i++){
            ret^=nums[i];
            ret^=i;
        }
        return ret^n;
    }
};