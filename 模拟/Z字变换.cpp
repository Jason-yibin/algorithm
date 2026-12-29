class Solution {
public:
    string convert(string s, int numRows) {
        int d=2*numRows-2;
        if(d==0)
            return s;
        int n=s.size();
        string ret;
        for(int i=0;i<numRows;i++){
            int index=i;
            if(i==0 || i==numRows-1){
                while(index<n){
                    ret+=s[index];
                    index+=d;
                }
                continue;
            }
            int x=0;
            while(index+x*d<n){
                ret+=s[index+x*d];
                if(d-index+x*d<n)
                    ret+=s[d-index+x*d];
                x++;
            }
        }
        return ret;
    }
};