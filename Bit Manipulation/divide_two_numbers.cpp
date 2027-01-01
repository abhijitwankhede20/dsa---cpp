// LeetCode 29: Divide Two Integers
// Approach: Bit Manipulation (Left Shift + Repeated Subtraction)
// Time Complexity: O(log² n)
// Space Complexity: O(1)

class Solution {
public:
    int divide(int dividend, int divisor) {
        bool sign = true;

        // Handle integer overflow
        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        // Determine the sign of the result
        if(dividend >= 0 && divisor < 0) sign = false;
        if(dividend < 0 && divisor > 0) sign = false;

        // Convert both numbers to positive values safely
        long n = llabs((long long)dividend);
        long d = llabs((long long)divisor);

        long long ans = 0;

        // Continue until the remaining dividend is smaller than divisor
        while(n >= d) {
            int cnt = 0;

            // Find the largest shifted divisor that fits into n
            while(n >= (d << (cnt + 1))) {
                cnt++;
            }

            // Add the corresponding power of 2 to the quotient
            ans += (1LL << cnt);

            // Subtract the shifted divisor from the dividend
            n -= (d << cnt);
        }

        // Apply the correct sign to the result
        return sign ? (int)ans : (int)-ans;
    }
};
