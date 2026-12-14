class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
         unsigned int diff = 0;
        for (int num : nums) {
            diff ^= static_cast<unsigned int>(num);
        }
        unsigned int bit = diff & (0u - diff);

        int a = 0, b = 0;
        for (int num : nums) {
            if (static_cast<unsigned int>(num) & bit) {
                a ^= num;
            } else {
                b ^= num;
            }
        }

        return {a, b};
    }
};