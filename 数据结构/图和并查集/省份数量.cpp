class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size(),cnt=0;
        vector<int> ufs(n,-1);
        auto findroot=[&ufs](int x){
            int root=x;
            while(ufs[root]>=0)
                root=ufs[root];
            return root;
        };
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int root1=findroot(i);
                int root2=findroot(j);
                if(isConnected[i][j]==1 && root1!=root2){
                    ufs[root1]+=ufs[root2];
                    ufs[root2]=root1;
                }
            }
        }
        for(auto& x:ufs){
            if(x<0)
                cnt++;
        }
        return cnt;
    }
};