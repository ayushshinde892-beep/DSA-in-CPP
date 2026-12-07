#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int findMajorityElement(const vector<int>& arr) {
    unordered_map<int, int> frequency;

    for (int value : arr) {
        frequency[value]++;

        if (frequency[value] > arr.size() / 2) {
            return value;
        }
    }

    return -1;
}

int main() {
    int n;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must contain at least one element" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int majorityElement = findMajorityElement(arr);

    if (majorityElement != -1) {
        cout << "Majority element: " << majorityElement << endl;
    } else {
        cout << "No majority element found" << endl;
    }

    return 0;
}
