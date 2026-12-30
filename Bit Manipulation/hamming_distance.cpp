// LeetCode 461: Hamming Distance
// Approach: Bit Manipulation (XOR + Brian Kernighan's Algorithm)
// Time Complexity: O(k), where k is the number of set bits
// Space Complexity: O(1)

class Solution {
public:
    int hammingDistance(int x, int y) {
        int n = x ^ y;
        int cnt = 0;

        while (n != 0) {
            n = n & (n - 1);
            cnt++;
        }

        return cnt;
    }
};
