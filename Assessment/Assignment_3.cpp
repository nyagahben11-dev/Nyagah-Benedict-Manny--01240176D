#include <iostream>
#include <vector>
using namespace std;

double calculateAverage(const vector<int>& numbers) {
    if (numbers.empty()) return 0;

    int sum = 0;
    for (int num : numbers) {
        sum += num;
    }

    return static_cast<double>(sum) / numbers.size();
}

int main() {
    vector<int> nums = {10, 20, 30, 40, 50};
    cout << "Average: " << calculateAverage(nums);
    return 0;
}