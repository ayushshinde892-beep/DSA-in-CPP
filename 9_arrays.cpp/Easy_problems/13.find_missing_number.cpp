#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
int missingnumber(vector <int> &arr){
    int n = arr.size();

    int expectedsum = n*(n+1)/2;
    int actualsum = 0;
    for (int i = 0; i < arr.size() ; i++){
        expectedsum = actualsum + arr[i];
    }
    return expectedsum - actualsum ;
}
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    if (n < 1) {
        cout << "The array is empty" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int  MissingNumber = missingnumber(arr);
    cout << "the missing number is :" << MissingNumber << endl;
    return 0;
}