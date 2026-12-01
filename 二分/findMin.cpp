class Solution {
public:
    int findMin(vector<int>& nums) {
        int left=0,n=nums.size();
        int right=n-1;
        while(left<right){
            int mid=(right-left)/2+left;
            if(nums[mid]>nums[n-1]){
                left=mid+1;
            }
            else if(nums[mid]<=nums[n-1]){
                right=mid;
            }
        }
        return nums[left];
    }
};