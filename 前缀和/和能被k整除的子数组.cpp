class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int sum=0,cnt=0,n=nums.size();
        unordered_map<int,int> hash;
        hash[0]=1;
        for(auto& e:nums){
           sum+=e;
           if(hash.count((sum%k+k)%k))
            cnt+=hash[(sum%k+k)%k];
            hash[(sum%k+k)%k]++; 
        }
        return cnt++;
    }
};