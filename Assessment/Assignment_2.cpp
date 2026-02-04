#include <iostream>
#include <string>
using namespace std;

int countVowels(const string& text) {
    int count = 0;
    for (char c : text) {
        c = tolower(c); // Convert to lowercase for easy comparison
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }
    return count;
}

int main(){
    cout << countVowels("Hey")<<endl;
    cout << countVowels("Music")<<endl;
    cout << countVowels("Live")<<endl;
    cout << countVowels("Love")<<endl;
    cout << countVowels("Laugh")<<endl;
    cout << countVowels("Cpp is interesting!")<<endl;

    return 0;
}