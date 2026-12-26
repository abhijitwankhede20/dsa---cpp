// Count Occurrences of Anagrams
// Approach: Sliding Window + Hash Map
// Time Complexity: O(n + m)
// Space Complexity: O(1) for a fixed character set

# include <bits/stdc++.h>
using namespace std;

int count_occurence_of_anagrams(string &txt, string &pat) {
    unordered_map<char,int>freq;
    int k = pat.length();
   for(char ch : pat) {
    freq[ch]++;
   }
   int i = 0, j = 0;
   int count = freq.size();
   int ans = 0;
   while(j < txt.length()) {
    if(freq.find(txt[j]) != freq.end()) {
        freq[txt[j]]--;
    if(freq[txt[j]] == 0) count --;
   }
   if((j - i + 1) < k) j++;
   else if((j - i + 1) == k) {
    if(count == 0) ans ++;
    if(freq.find(txt[i]) != freq.end()) {
        freq[txt[i]]++;
        if(freq[txt[i]] == 1) count++;
    }
    i++;
    j++;
   }
}
return ans;
}

int main() {
  string txt;
  cout << "Enter string txt: ";
  cin >> txt;

  string pat;
  cout << "Enter string pat: ";
  cin >> pat;

  cout << "Occurence of anagrams in string txt is: " << count_occurence_of_anagrams(txt, pat);
    return 0;
}
