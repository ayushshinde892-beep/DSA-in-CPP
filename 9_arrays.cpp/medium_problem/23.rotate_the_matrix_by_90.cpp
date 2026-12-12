#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    // Rotates the square matrix by 90 degrees clockwise.
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> rotated(n, vector<int>(n));

        // Place each value at its clockwise-rotated destination.
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                rotated[col][n - 1 - row] = matrix[row][col];
            }
        }

        // Copy the rotated arrangement back into the original matrix.
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                matrix[row][col] = rotated[row][col];
            }
        }
    }
};

// Prints the matrix row by row.
void printMatrix(vector<vector<int>>& matrix) {
    cout << '[';

    // Print commas only between neighboring rows.
    for (int row = 0; row < matrix.size(); row++) {
        // A comma is needed before every row except the first one.
        if (row > 0) {
            cout << ", ";
        }

        cout << '[';

        // Print commas only between neighboring values.
        for (int col = 0; col < matrix[row].size(); col++) {
            // A comma is needed before every value except the first one.
            if (col > 0) {
                cout << ", ";
            }

            cout << matrix[row][col];
        }

        cout << ']';
    }

    cout << "]\n";
}

// Driver code
int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    // instance for class Solution
    Solution sol;

    sol.rotate(matrix);
    printMatrix(matrix);

    return 0;
}