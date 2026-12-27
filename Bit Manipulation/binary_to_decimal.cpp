// Binary to Decimal Conversion
// Approach: Positional Value Method (Powers of 2)
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int binaryToDecimal(string& b) {
        int len = b.length();
        int p2 = 1;
        int num = 0;

        for(int i = len - 1; i >= 0; i--) {
            if(b[i] == '1')
                num = num + p2;

            p2 = p2 * 2;
        }

        return num;
    }
};
