// LeetCode 260: Single Number III
// Approach: Bit Manipulation (XOR + Rightmost Set Bit)
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long xr = 0L;

        for(int i = 0; i < nums.size(); i++) {
            xr ^= nums[i];
        }

        int rightmostbit = (xr & (xr - 1)) ^ xr;

        int b1 = 0, b2 = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] & rightmostbit) {
                b1 ^= nums[i];
            }
            else {
                b2 ^= nums[i];
            }
        }

        return {b1, b2};
    }
};
