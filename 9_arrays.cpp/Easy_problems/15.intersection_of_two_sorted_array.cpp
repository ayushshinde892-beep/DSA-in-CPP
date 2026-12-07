#include <iostream>
#include <vector>

using namespace std;

vector<int> findIntersection(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> intersectionArray;
    int i = 0;
    int j = 0;

    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j]) {
            i++;
        } else if (arr1[i] > arr2[j]) {
            j++;
        } else {
            if (intersectionArray.empty() || intersectionArray.back() != arr1[i]) {
                intersectionArray.push_back(arr1[i]);
            }
            i++;
            j++;
        }
    }

    return intersectionArray;
}

int main() {
    int n1, n2;

    cout << "Enter the size of the first sorted array: ";
    cin >> n1;

    cout << "Enter the size of the second sorted array: ";
    cin >> n2;

    if (n1 < 0 || n2 < 0) {
        cout << "Array sizes cannot be negative" << endl;
        return 0;
    }

    vector<int> arr1(n1);
    vector<int> arr2(n2);

    cout << "Enter first sorted array elements: ";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    cout << "Enter second sorted array elements: ";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    vector<int> intersectionArray = findIntersection(arr1, arr2);

    cout << "Intersection of the two arrays: ";
    for (int value : intersectionArray) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}