#include <iostream>
#include <vector>

using namespace std;

vector<int> findUnion(const vector<int>& a, const vector<int>& b) {
    vector<int> unionArray;
    int i = 0;
    int j = 0;

    while (i < a.size() && j < b.size()) {
        int value;

        if (a[i] < b[j]) {
            value = a[i++];
        } else if (a[i] > b[j]) {
            value = b[j++];
        } else {
            value = a[i++];
            j++;
        }

        if (unionArray.empty() || unionArray.back() != value) {
            unionArray.push_back(value);
        }
    }

    while (i < a.size()) {
        if (unionArray.empty() || unionArray.back() != a[i]) {
            unionArray.push_back(a[i]);
        }
        i++;
    }

    while (j < b.size()) {
        if (unionArray.empty() || unionArray.back() != b[j]) {
            unionArray.push_back(b[j]);
        }
        j++;
    }

    return unionArray;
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

    vector<int> a(n1);
    vector<int> b(n2);

    cout << "Enter first sorted array elements: ";
    for (int i = 0; i < n1; i++) {
        cin >> a[i];
    }

    cout << "Enter second sorted array elements: ";
    for (int i = 0; i < n2; i++) {
        cin >> b[i];
    }

    vector<int> unionArray = findUnion(a, b);

    cout << "Union of the two arrays: ";
    for (int value : unionArray) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
