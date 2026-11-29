class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int left=0,right=0,count=0;
        int len=0;
        while(right<n){
            if(nums[right++]==0)
                count++;
            if(count<=k)
                len=max(len,right-left);
            while(count>k){
                if(nums[left++]==0)
                    count--;
            }
        }
        return len;
    }
};