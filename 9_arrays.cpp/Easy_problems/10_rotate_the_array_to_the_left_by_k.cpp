#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    if (n < 1) {
        cout << "The array is empty" << endl;
        
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the value of k: ";
    cin >> k;

    k %= n;

    vector<int> rotated(n);
    for (int i = 0; i < n; i++) {
        rotated[i] = arr[(i + k) % n];
    }

    cout << "The rotated array is: ";
    for (int i = 0; i < n; i++) {
        cout << rotated[i] << " ";
    }

    cout << endl;
    return 0;
}