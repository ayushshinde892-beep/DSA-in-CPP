#include <iostream>
#include <vector>

using namespace std;

int removeDuplicates(vector<int>& arr) {
    if (arr.empty()) {
        return 0;
    }

    int i = 0;

    for (int j = 1; j < arr.size(); j++) {
        if (arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    return i + 1;
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    if (n < 1) {
        cout << "The array is empty" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter sorted array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int uniqueCount = removeDuplicates(arr);

    cout << "Array after removing duplicates: ";
    for (int i = 0; i < uniqueCount; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}