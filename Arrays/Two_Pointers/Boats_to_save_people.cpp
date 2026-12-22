// LeetCode 881: Boats to Save People
// Approach: Greedy + Two Pointers
// Time Complexity: O(n log n)
// Space Complexity: O(1) auxiliary space (excluding sorting)

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int i = 0, j = people.size()-1;
        sort(people.begin(), people.end());
        int boatcnt = 0;
        while(i <= j) {
            if(people[i] + people[j] <= limit) {
                j--;
                i++;
            }
            else {
                j--;
            }
            boatcnt ++;
        }
        return boatcnt;
    }
};
