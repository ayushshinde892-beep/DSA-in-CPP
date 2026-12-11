#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> generate(int numRows) {
    vector<vector<int>> ans;

    for (int i = 0; i < numRows; i++)
        ans.push_back(vector<int>(i + 1, 1));

    for (int i = 2; i < numRows; ++i)
        for (int j = 1; j < ans[i].size() - 1; ++j)
            ans[i][j] = ans[i - 1][j - 1] + ans[i - 1][j];

    return ans;
}

int main() {
    int numRows;
    cout << "Enter the number of rows: ";
    cin >> numRows;

    vector<vector<int>> triangle = generate(numRows);

    for (const vector<int>& row : triangle) {
        for (int value : row)
            cout << value << " ";
        cout << '\n';
    }

    return 0;
}