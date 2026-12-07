#include <iostream>
#include <vector>

using namespace std;

vector<int> findUnion(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> unionArray;
    int i = 0;
    int j = 0;

    while (i < arr1.size() && j < arr2.size()) {
        int value;

        if (arr1[i] < arr2[j]) {
            value = arr1[i++];
        } else if (arr1[i] > arr2[j]) {
            value = arr2[j++];
        } else {
            value = arr1[i++];
            j++;
        }

        if (unionArray.empty() || unionArray.back() != value) {
            unionArray.push_back(value);
        }
    }

    while (i < arr1.size()) {
        if (unionArray.empty() || unionArray.back() != arr1[i]) {
            unionArray.push_back(arr1[i]);
        }
        i++;
    }

    while (j < arr2.size()) {
        if (unionArray.empty() || unionArray.back() != arr2[j]) {
            unionArray.push_back(arr2[j]);
        }
        j++;
    }

    return unionArray;
}

int main() {
    int n1, n2;

    cout << "Enter size of first sorted array: " << flush;
    if (!(cin >> n1) || n1 < 0) {
        cout << "\nInvalid array size" << endl;
        return 0;
    }

    cout << "Enter size of second sorted array: " << flush;
    if (!(cin >> n2) || n2 < 0) {
        cout << "\nInvalid array size" << endl;
        return 0;
    }

    vector<int> arr1(n1);
    vector<int> arr2(n2);

    cout << "Enter first sorted array: " << flush;
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    cout << "Enter second sorted array: " << flush;
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    vector<int> unionArray = findUnion(arr1, arr2);

    cout << "\nUnion: " << flush;
    for (int value : unionArray) {
        cout << value << " " << flush;
    }
    cout << endl;

    return 0;
}
