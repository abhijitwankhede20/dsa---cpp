// LeetCode 137: Single Number II
// Approach: Bit Manipulation (Bit Counting + Modulo 3)
// Time Complexity: O(32 * n) = O(n)
// Space Complexity: O(1)

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = 0;

        for(int i = 0; i < 32; i++) {
            int cnt = 0;

            for(int j = 0; j < nums.size(); j++) {
                if((nums[j] >> i) & 1) cnt++;
            }

            if(cnt % 3 != 0) {
                res |= (1 << i);
            }
        }

        return res;
    }
};
