// Count Set Bits (Number of 1s in Binary Representation)
// Approach: Bit Manipulation (Right Shift + Bitwise AND)
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int setBits(int n) {
        // Code here
        int cnt = 0;
        while (n > 1) {
            cnt += n & 1;
            n = n >> 1;
        }
        if (n == 1) cnt++;
        return cnt;
    }
};
