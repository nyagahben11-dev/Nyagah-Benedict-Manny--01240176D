#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

vector<string> reverseEachString(const vector<string>& words) {
    vector<string> result;
    for (const string& s : words) {
        string rev = s;
        reverse(rev.begin(), rev.end());
        result.push_back(rev);
    }
    return result;
}

int main() {
    vector<string> words = {"Hey", "how", "do I", "learn", "to" , "code"};

    vector<string> reversed = reverseEachString(words);

    cout << "Original:\n";
    for (const auto& w : words) {
        cout << "  " << w << "\n";
    }

    cout << "\nReversed:\n";
    for (const auto& w : reversed) {
        cout << "  " << w << "\n";
    }

    return 0;
}