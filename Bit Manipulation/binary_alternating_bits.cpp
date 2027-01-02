// LeetCode 693: Binary Number with Alternating Bits
// Approach: Bit Manipulation (XOR + AND)
// Time Complexity: O(1)
// Space Complexity: O(1)
class Solution {
public:
    bool hasAlternatingBits(int n) {
        long x = n^(n>>1);
        return (x&(x+1)) == 0;
    }
};
