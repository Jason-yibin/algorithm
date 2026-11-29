class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;
        if(nums[right]<target){
            return nums.size();
        }
        while(left<right){
            int mid=(right-left)/2+left;
            if(nums[mid]<target){
                left=mid+1;
            }
            else{
                right=mid;
            }
        }
        return left;
    }
};