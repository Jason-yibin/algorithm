class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ret=0;
        for(int i=0;i<32;i++){
            int temp=0;
            for(auto& x:nums){
                temp+=((x>>i)&1);
            }
            temp%=3;
            ret|=(temp<<i);
        }
        return ret;
    }
};