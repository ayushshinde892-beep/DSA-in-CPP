#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, target;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter the target: ";
    cin >> target;

    auto it = find(nums.begin(), nums.end(), target);

    if (it != nums.end()) {
        cout << "Target found at index: "
             << distance(nums.begin(), it) << endl;
    } else {
        cout << -1 << endl;
    }

    return 0;
}