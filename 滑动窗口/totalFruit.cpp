class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> m;
        int left=0,right=0;
        int n=fruits.size();
        int len=0;
        while(right<n){
            m[fruits[right++]]++;
            while(m.size()>2){
                if(--m[fruits[left]]==0)
                    m.erase(fruits[left]);
                left++;
            }
            len=max(len,right-left);
        }
        return len;
    }
};