#include <iostream>
using namespace std;

string removeVowels(const string& sentence) {
    string result = "";
    
    for (char c : sentence) {
        char lower = tolower(c);
        if (lower != 'a' && lower != 'e' && lower != 'i' && lower != 'o' && lower != 'u') {
            result += c;
        }
    }
    
    return result;
}

int main() {
    string text = "Hey there!!!";
    cout << removeVowels(text); // Output: Hey there
    return 0;
}