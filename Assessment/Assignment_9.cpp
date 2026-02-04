#include <iostream>
#include <vector>

using namespace std;

int getSum(const vector<int>& numbers) {
    int sum = 0;
    for (int num : numbers) {
        sum += num;
    }
    return sum;
}

int main() {
    vector<int> nums1 = {7, 5, 3, 2, 9};
    vector<int> nums2 = {10, -5, 7};
    vector<int> nums3 = {};

    cout << "Sum 1: " << getSum(nums1) << endl;    // 26
    cout << "Sum 2: " << getSum(nums2) << endl;    // 12
    cout << "Sum 3: " << getSum(nums3) << endl;    // 0

    return 0;
}