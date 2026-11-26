#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> temp;

        temp.insert(temp.end(), nums1.begin(), nums1.begin() + m);
        temp.insert(temp.end(), nums2.begin(), nums2.end());
        sort(temp.begin(), temp.end());

        nums2.clear();
        nums1 = move(temp); // get result
    }
};

void test() {
    vector<int> vec1 = {3, 2, 1, 0, 0, 0};
    vector<int> vec2 = {4, 6, 5};
    vector<int> expect = {1, 2, 3, 4, 5, 6};
    int n = vec2.size();
    int m = vec1.size() - vec2.size();

    Solution sol;
    sol.merge(vec1, m, vec2, n);

    // print vec1
    for (int it : vec1)
        cout << it << " ";
    cout << endl;

    // compare
    for (size_t a = 0; a < expect.size(); a++) {
        if (vec1[a] != expect[a]) {
            cout << "FAIL" << endl;
            return;
        }
    }
    cout << "OK" << endl;
    return;
}

int main() {
    test();
}