class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> hash;
        hash[0]=1;
        int n=nums.size(),sum=0,cnt=0;
        for(auto& e:nums){
           sum+=e;
           if(hash.count(sum-k))
            cnt+=hash[sum-k];
            hash[sum]++;
        }
        return cnt;
    }
};