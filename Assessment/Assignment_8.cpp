#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

vector<string> sortStrings(const vector<string>& words) {
    vector<string> result = words;
    sort(result.begin(), result.end());
    return result;
}

int main() {
    vector<string> names = {"Miriam", "Kofi", "Angela", "Micheal", "Prince", "George"};
    
    vector<string> sorted = sortStrings(names);
    
    cout << "Original:\n";
    for (const auto& s : names) cout << "  " << s << "\n";
    
    cout << "\nSorted (case-sensitive):\n";
    for (const auto& s : sorted) cout << "  " << s << "\n";
    
    return 0;
}