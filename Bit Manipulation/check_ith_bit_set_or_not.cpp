// Check Kth Bit
// Approach: Bit Manipulation (Right Shift + Bitwise AND)
// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    bool checkKthBit(int n, int k) {
        return ((n >> k) & 1);
    }
};
