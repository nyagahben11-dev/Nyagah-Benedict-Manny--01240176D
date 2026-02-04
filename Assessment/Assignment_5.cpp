#include <iostream>
#include <vector>
using namespace std;

string findLongestString(const vector<string>& words) {
    if (words.empty()) return "";

    string longest = words[0];

    for (const string& word : words) {
        if (word.length() > longest.length()) {
            longest = word;
        }
    }

    return longest;
}

int main() {
    vector<string> words = {"cocoa butter", "Johnson's", "Vaseline", "Axe"};
    cout << "Longest string: " << findLongestString(words);
    return 0;
}