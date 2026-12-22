// LeetCode 80: Remove Duplicates from Sorted Array II
// Approach: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int i = 0;

        for(int j = 0; j < nums.size(); j++) {

            // Allow the first two elements or
            // elements different from the one two positions behind
            if(i < 2 || nums[j] != nums[i - 2]) {
                nums[i] = nums[j];
                i++;
            }
        }

        return i;
    }
};
