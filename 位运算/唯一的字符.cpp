class Solution {
public:
    bool isUnique(string astr) {
        if(astr.size()>26)
            return false;
        int x=0;
        for(auto& s:astr){
            if((x&(1<<(s-'a')))){
                return false;
            }
            x|=(1<<(s-'a'));
        }
        return true;
    }
};