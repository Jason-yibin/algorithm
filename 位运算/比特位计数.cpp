class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ret(n+1);
        for(int i=1;i<=n;i++){
            int cnt=0;
            int x=i;
            while(x){
                x&=(x-1);
                cnt++;
            }
            ret[i]=cnt;
        }
        return ret;
    }
};