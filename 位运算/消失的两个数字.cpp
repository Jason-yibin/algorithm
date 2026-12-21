class Solution {
public:
    vector<int> missingTwo(vector<int>& nums) {
        vector<int> ret(2);
        int n=nums.size();
        int temp=0;
        for(auto& x:nums){
            temp^=x;
        }
        for(int i=1;i<=n+2;i++){
            temp^=i;
        }
        temp=temp&(-temp);
        int a=0,b=0;
        for(int i=1;i<=n+2;i++){
            if((temp&i))
                a^=i;
            else
                b^=i;
        }
        for(auto& y:nums){
            if(temp&y)
                a^=y;
            else
                b^=y;
        }
        ret[0]=a,ret[1]=b;
        return ret;
    }
};