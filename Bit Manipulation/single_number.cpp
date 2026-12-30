// LeetCode 136: Single Number
// Approach: Bit Manipulation (XOR)
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;

        for(int i = 0; i < nums.size(); i++) {
            result ^= nums[i];
        }

        return result;
    }
};
