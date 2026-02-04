#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool anagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        vector<int> freq(26, 0);

        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                return false;
            }
        }

        return true;   
    }
};

int main() {
    Solution obj;
    string s = "anagram";
    string t = "nagaram";

    if (obj.anagram(s, t))
        cout << "Anagram\n";
    else
        cout << "Not Anagram\n";

    return 0;
}
