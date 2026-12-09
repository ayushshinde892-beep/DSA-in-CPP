#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

 vector<int> rearrangeArray(vector<int>& nums) {

        vector <int> positive;
        vector<int> negative ;
        vector<int> ans;

        for (int i= 0;i<nums.size();i++){
            
            if(nums[i]>0 || nums[i]==0){
                positive.push_back(nums[i]);
                
            }

            else{
                negative.push_back(nums[i]);
                
            }
        }
        int p = 0;
        int n = 0;
        while(p<positive.size() && n<negative.size()){
            ans.push_back(positive[p]);
            ans.push_back(negative[n]);

            p++;
            n++;

        }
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
    
    cout << "The rearranged element of the array are: ";
    vector<int> elements = rearrangeArray(arr);
    for(int value : elements){
        cout << " " << value ;
    }
    return 0;
}