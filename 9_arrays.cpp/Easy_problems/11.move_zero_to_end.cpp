#include <iostream>
#include <vector>

using namespace std;

void movezero(vector<int>& arr) {
    int nonZeroIndex = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            swap(arr[i], arr[nonZeroIndex]);
            nonZeroIndex++;
        }
    }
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

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    movezero(arr);

    cout << "Array after moving zeros to the end: ";
    for (int value : arr) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}