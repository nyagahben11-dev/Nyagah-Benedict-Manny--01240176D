#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

    
double findMedian(vector<int> numbers) {
    if (numbers.empty()) return 0.0;
    sort(numbers.begin(), numbers.end());
    size_t n = numbers.size();
    if (n % 2 == 1) return numbers[n / 2];
    return (numbers[n/2 - 1] + numbers[n/2]) / 2.0;
}

int main() {
    vector<int> v1 = {5, 1, 8, 3, 7};          // → 5
    vector<int> v2 = {4, 2, 1, 3};             // → 2.5
    vector<int> v3 = {10};                      // → 10
    vector<int> v4 = {};                        // → 0
    vector<int> v5 = {6, 1, 9, 2, 8, 3};       // → 4.5

    cout << findMedian(v1) << endl;   // 5
    cout << findMedian(v2) << endl;   // 2.5
    cout << findMedian(v3) << endl;   // 10
    cout << findMedian(v4) << endl;   // 0
    cout << findMedian(v5) << endl;   // 4.5

    return 0;
}