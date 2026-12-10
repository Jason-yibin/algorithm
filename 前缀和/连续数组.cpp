class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> hash;
        hash[0]=-1;
        int sum=0,len=0;
        for(auto& n:nums){
            if(n==0)
                n=-1;
        }
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(hash.count(sum)){
                len=max(len,i-hash[sum]);
            }
            if(!hash.count(sum))
                hash[sum]=i;
        }
        return len;
    }
};