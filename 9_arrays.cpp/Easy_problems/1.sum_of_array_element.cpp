#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, 3, 4, 6, 7};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum = sum + arr[i];
    }

    cout << "Sum of array elements: " << sum << endl;

    return 0;
}