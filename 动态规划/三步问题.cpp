class Solution {
public:
    int waysToStep(int n) {
        if (n == 1)
            return 1;
        if (n == 2)
            return 2;
        if (n == 3)
            return 4;

        const int MOD = 1000000007;
        vector<long long> dp(n + 1);

        // 初始化
        dp[1] = 1;
        dp[2] = 2;
        dp[3] = 4;

        // 状态转移，从左往右填表
        for (int i = 4; i <= n; i++) {
            dp[i] = (dp[i - 1] + dp[i - 2] + dp[i - 3]) % MOD;
        }

        return dp[n];
    }
};