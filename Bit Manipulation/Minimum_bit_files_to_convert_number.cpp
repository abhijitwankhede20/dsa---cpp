// LeetCode 2220: Minimum Bit Flips to Convert Number
// Approach: Bit Manipulation (XOR + Brian Kernighan's Algorithm)
// Time Complexity: O(k), where k is the number of set bits
// Space Complexity: O(1)

class Solution {
public:
    int minBitFlips(int start, int goal) {
        int n = start ^ goal;
        int cnt = 0;

        while (n != 0) {
            n = n & (n - 1);
            cnt++;
        }

        return cnt;
    }
};
