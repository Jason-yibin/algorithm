class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        vector<int> ufs(26,-1);
        auto findroot=[&ufs](int x){
            int root=x;
            while(ufs[root]>=0)
                root=ufs[root];
            return root;
        };
        for(auto& s:equations){
            if(s[1]=='='){
                int root1=findroot(s[0]-'a');
                int root2=findroot(s[3]-'a');
                if(root1!=root2){
                    ufs[root1]+=ufs[root2];
                    ufs[root2]=root1;
                }
            }
        }
            for(auto& s1:equations){
                if(s1[1]=='!'){
                    int root1=findroot(s1[0]-'a');
                    int root2=findroot(s1[3]-'a');
                    if(root1==root2)
                        return false;
                }
            }
        return true;
    }
};