class Solution {
public:
    int getSum(int a, int b) {
        int ret=a^b;
        int p=(a&b)<<1;
        while(p){
            int temp=ret;
            ret^=p;
            p=(temp&p)<<1;
        }
        return ret;
    }
};