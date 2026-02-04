#include <iostream>
#include <vector>
#include <unordered_map>    

using namespace std;
bool areAnagrams(const string &str1, const string &str2) {
    if (str1.length() != str2.length()) {
        return false;
    }

    unordered_map<char, int> charCount;

    for (char ch : str1) {
        charCount[ch]++;
    }

    for (char ch : str2) {
        charCount[ch]--;
        if (charCount[ch] < 0) {
            return false;
        }
    }

    return true;
}