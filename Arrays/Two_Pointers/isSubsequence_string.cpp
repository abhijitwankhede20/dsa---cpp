// Leetcode 392 : Is Subsequence
// Approach : Two pointers
// TC : O(n)
// SC : O(1)

# include <bits/stdc++.h>
using namespace std;

bool isSubsequence_string(string& s, string& t) {
    int i = 0, j = 0;
    while(i < s.length() && j < t.length()) {
        if(s[i] == t[j]) i++;
        j++;
    }
    return i == s.length();
}

int main() {
   string s;
   cout << "Enter string s: ";
   cin >> s;

   string t;
   cout << "Enter string t: ";
   cin >> t;

   if(isSubsequence_string(s, t)) cout << "True";
   else cout << "False";
    return 0;
}
