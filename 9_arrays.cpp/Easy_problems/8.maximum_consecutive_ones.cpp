#include <iostream>
#include <vector>


using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    if (n < 1) {
        cout << "Array is empty" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int currentCount = 0;
    int maximumCount = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == 1) {
            currentCount++;
            maximumCount = max(maximumCount, currentCount);
        } else {
            currentCount = 0;
        }
    }

    cout << "Maximum consecutive ones: " << maximumCount << endl;
    return 0;
}