// LeetCode 1800: Maximum Ascending Subarray Sum
// Approach: Greedy + Single Traversal
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int MaxAscendingSum(vector<int>& arr, int n) {
    int maxsum = 0;
    int curr_sum = 0;

    for(int i = 0; i < n; i++) {
        if(i > 0 && arr[i] <= arr[i-1]) {
            curr_sum = arr[i];
        }
        else {
            curr_sum += arr[i];
        }

        maxsum = max(maxsum, curr_sum);
    }

    return maxsum;
}

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Maximum Ascending Subarray Sum: "
         << MaxAscendingSum(arr, n) << endl;

    return 0;
}
