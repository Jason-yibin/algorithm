class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int hash1[126] = {0};
        int hash2[126] = {0};
        int left = 0, right = 0, n = s.size(), count = 0, len = p.size();
        for (auto& e : p) {
            hash2[e]++;
        }
        vector<int> ret;
        while (right < n) {
            if (++hash1[s[right]] <= hash2[s[right]])
                count++;
            right++;
            while (right - left >= len) {
                if (count == len)
                    ret.push_back(left);
                if (hash1[s[left]]-- <= hash2[s[left]])
                    count--;
                left++;
            }
        }
        return ret;
    }
};
