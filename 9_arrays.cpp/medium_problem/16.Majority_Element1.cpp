#include <iostream>
#include <vector>

using namespace std;

int findMajorityElement(const vector<int>& arr) {
    int ans = arr[0];
    int frequency = 1;

    for (int i = 1; i < arr.size(); i++) {
        if (frequency == 0) {
            ans = arr[i];
            frequency = 1;
        } else if (ans == arr[i]) {
            frequency++;
        } else {
            frequency--;
        }
    }

    return ans;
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

    int value = findMajorityElement(arr);
    cout << "Majority element : " << value << endl;

    return 0;
}
