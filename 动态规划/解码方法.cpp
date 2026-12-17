class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();
        vector<int> dp(n);
        if(stoi(s.substr(0,1))>0 && stoi(s.substr(0,1))<10)
            dp[0]=1;
        if(n==1)
            return dp[0];
        if(stoi(s.substr(0,1)) >0 && stoi(s.substr(0,1))<10 && stoi(s.substr(1,1))>0 && stoi(s.substr(1,1))<10)
            dp[1]++;
         if(stoi(s.substr(0,1))!=0 && stoi(s.substr(0,2))>9 && stoi(s.substr(0,2))<27)
            dp[1]++;
        for(int i=2;i<n;i++){
            int temp=0;
            if(stoi(s.substr(i,1))>0 && stoi(s.substr(i,1))<10)
                temp+=dp[i-1];
            if(stoi(s.substr(i-1,1))!=0 &&stoi(s.substr(i-1,2))>9 && stoi(s.substr(i-1,2))<27)
                temp+=dp[i-2];
            dp[i]=temp;
        }
        return dp[n-1];
    }
};