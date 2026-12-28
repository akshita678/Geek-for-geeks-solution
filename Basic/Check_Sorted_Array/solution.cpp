#include <iostream>
#include <vector>

using namespace std;

class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] < arr[i - 1]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    vector<int> arr1 = {10, 20, 30, 40, 50};
    cout << "Test 1: " << (sol.isSorted(arr1) ? "true" : "false") << endl;

    vector<int> arr2 = {90, 80, 100, 70};
    cout << "Test 2: " << (sol.isSorted(arr2) ? "true" : "false") << endl;

    return 0;
}
