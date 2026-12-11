#include <iostream>
#include <vector>

using namespace std;

vector<int> spiralTraversal(const vector<vector<int>>& matrix) {
    vector<int> result;

    if (matrix.empty()) {
        return result;
    }

    int top = 0;
    int bottom = static_cast<int>(matrix.size()) - 1;
    int left = 0;
    int right = static_cast<int>(matrix[0].size()) - 1;

    while (top <= bottom && left <= right) {
        for (int column = left; column <= right; ++column) {
            result.push_back(matrix[top][column]);
        }
        ++top;

        for (int row = top; row <= bottom; ++row) {
            result.push_back(matrix[row][right]);
        }
        --right;

        if (top <= bottom) {
            for (int column = right; column >= left; --column) {
                result.push_back(matrix[bottom][column]);
            }
            --bottom;
        }

        if (left <= right) {
            for (int row = bottom; row >= top; --row) {
                result.push_back(matrix[row][left]);
            }
            ++left;
        }
    }

    return result;
}

int main() {
    int rows, columns;
    cin >> rows >> columns;

    vector<vector<int>> matrix(rows, vector<int>(columns));
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            cin >> matrix[row][column];
        }
    }

    vector<int> result = spiralTraversal(matrix);

    for (int i = 0; i < static_cast<int>(result.size()); ++i) {
        if (i > 0) {
            cout << ' ';
        }
        cout << result[i];
    }

    cout << '\n';
    return 0;
}