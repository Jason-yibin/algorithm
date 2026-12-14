class Solution {
public:
    int hammingDistance(int x, int y) {
        int cnt=0;
        int ret=x^y;
        while(ret){
            ret&=(ret-1);
            cnt++;
        }
        return cnt;
    }
};