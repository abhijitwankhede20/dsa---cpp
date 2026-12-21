// LeetCode 125 - valid palindrom
// Approach: Two Pointer
// TC: O(n)
// SC: O(1)

# include <bits/stdc++.h>
using namespace std;

bool vaild_palindrome (const string& s) {
    int n = s.length();
    int i = 0, j = n-1;
    while(i < j) {
        while(i < j && ! isalnum(s[i])) i++;
        while(i < j && ! isalnum(s[j])) j--; 

        if(tolower(s[i]) != tolower(s[j])) return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    string s;
    cout << "Enter String: ";
    getline(cin, s);

    if(vaild_palindrome(s)) cout << "String is palindrome";
    else cout << "string is not palindrome";
    return 0;
}
