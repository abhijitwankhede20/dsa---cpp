// LeetCode 27 - Remove element
// Approach: Two Pointer
// TC: O(n)
// SC: O(1)

# include <bits/stdc++.h>
using namespace std;

int remove_element (vector<int>& arr, int n, int val) {
  int i = 0;
  for(int j = 0; j<n; j++) {
    if(arr[j] != val) {
        arr[i] = arr[j];
        i++;
    }
  }
  return i;
}

int main() {
   int n;
   cout << "Enter the size of the array: ";
   cin >> n;

   vector<int> arr(n);
   for(int i = 0; i<n; i++) {
    cin >> arr[i];
   }

   int val;
   cout << "ENTER VAL: ";
   cin >> val;

   int  res = remove_element(arr, n, val);
   cout << "Element after removing val: " << res << endl;

   cout << "Array after removing val: ";
   for(int i = 0; i<res; i++) {
    cout << arr[i] << " ";
   }
    return 0;
}
