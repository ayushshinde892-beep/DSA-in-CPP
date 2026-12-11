#include <iostream>

using namespace std;

long long nCr(int n, int r) {
    if (r < 0 || r > n)
        return 0;

    if (r > n - r)
        r = n - r;

    long long result = 1;

    for (int i = 1; i <= r; i++) {
        result = result * (n - r + i) / i;
    }

    return result;
}

int main() {
    int n, r;
    cin >> n >> r;

    cout << nCr(n, r);

    return 0;
}