#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, 3, 4, 6, 7};
    int count = 0;

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 != 0) {
            count++;
        }
    }

    cout << "Count of odd numbers: " << count << endl;

    return 0;
}