#include <iostream>
#include <vector>

using namespace std;

vector<int> removeEvens(const vector<int>& numbers) {
    vector<int> result;
    for (int num : numbers) {
        if (num % 2 != 0) {
            result.push_back(num);
        }
    }
    return result;
}

int main() {
    vector<int> input = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    vector<int> odds = removeEvens(input);
    
    cout << "Original: ";
    for (int x : input) cout << x << " ";
    cout << "\nOdds only: ";
    for (int x : odds) cout << x << " ";
    cout << endl;
    
    // Output:
    // Original: 1 2 3 4 5 6 7 8 9 10 
    // Odds only: 1 3 5 7 9 
    
    return 0;
}