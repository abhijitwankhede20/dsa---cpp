// Clear the Kth Bit (Replace Bit with 0)
// Approach: Bit Manipulation (Left Shift + AND + NOT)
// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    int replaceBit(int n, int k) {
        return (n & ~(1 << k));
    }
};
