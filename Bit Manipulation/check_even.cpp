// Check if a Number is Even
// Approach: Bit Manipulation (Bitwise AND)
// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    bool isEven(int n) {
        return ((n & 1) == 0);
    }
};
