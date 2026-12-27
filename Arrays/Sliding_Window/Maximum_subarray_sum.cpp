// Maximum Subarray Sum (Kadane's Algorithm)
// Approach: Greedy / Kadane's Algorithm
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int maxsubarray(vector<int>& arr, int n) {
    int maxsum = INT_MIN;
    int curr_sum = 0;

    for(int i = 0; i < n; i++) {
        curr_sum += arr[i];
        maxsum = max(maxsum, curr_sum);

        if(curr_sum < 0) {
            curr_sum = 0;
        }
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

    cout << "Maximum Subarray Sum: " << maxsubarray(arr, n) << endl;

    return 0;
}
