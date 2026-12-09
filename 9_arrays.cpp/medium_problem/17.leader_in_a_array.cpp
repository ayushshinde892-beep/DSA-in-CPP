#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

vector<int> superiorelement(vector<int>& a) {
    vector<int> ans;
    int n = a.size();
    int maxi = INT_MIN;

    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > maxi) {
            ans.push_back(a[i]);
        }
        maxi = max(a[i], maxi);
    }

    reverse(ans.begin(), ans.end());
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

    cout << "The leaders of the array are: ";
    vector<int> leaders = superiorelement(arr);
    for (int i = 0; i < leaders.size(); i++) {
        if (i > 0) cout << " ";
        cout << leaders[i];
    }
    cout << endl;

    return 0;
}