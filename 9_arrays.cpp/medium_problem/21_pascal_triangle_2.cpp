#include <iostream>
#include <vector>

using namespace std;

vector<int> getRow(int rowIndex) {
    vector<int> ans;

    long long curr = 1;
    ans.push_back(static_cast<int>(curr));

    for (int i = 1; i <= rowIndex; i++) {
        curr = curr * (rowIndex - i + 1) / i;
        ans.push_back(static_cast<int>(curr));
    }

    return ans;
}

int main() {
    int rowIndex;
    cin >> rowIndex;

    if (rowIndex < 0) {
        cout << "Invalid row index";
        return 0;
    }

    vector<int> row = getRow(rowIndex);

    for (int value : row)
        cout << value << " ";

    return 0;
}
