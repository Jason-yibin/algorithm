class Solution {
public:
    string modifyString(string s) {
        int n = s.size();
        if (n == 1) {
            if (s[0] == '?')
                s[0] = 'a';
            return s;
        }
        for (int i = 0; i < n; i++) {
            if (s[i] == '?') {
                for (int j = 0; j < 26; j++) {
                    if (i == 0) {
                        if ('a' + j != s[i + 1]) {
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                    else if (i == n - 1) {
                        if ('a' + j != s[i - 1]) {
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                    else {
                        if ('a' + j != s[i - 1] && 'a' + j != s[i + 1]) {
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                }
            }
        }
        return s;
    }
};
