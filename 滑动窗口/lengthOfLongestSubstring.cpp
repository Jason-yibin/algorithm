class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int hash[128]={0};
        int left=0,right=0;
        int n=s.size();
        int len=0;
        while(right<n){
            hash[s[right]]++;
            if(hash[s[right]]==1)
                len=max(right-left+1,len);
            while(hash[s[right]]>1){
                hash[s[left++]]--;
            }
            right++;
        }
        return len;
    }
};