class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int len = 0, n = timeSeries.size(), ret = 0;
        for (int i = 1; i < n; i++) {
            len = timeSeries[i] - timeSeries[i - 1];
            if (len >= duration)
                ret += duration;
            else
                ret += len;
        }
        ret += duration;
        return ret;
    }
};
