#include <iostream>
#include <vector>
using namespace std;

void findMin( vector<int>& v) {
    int lo = 0, hi = v.size() - 1;

    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;

        if (v[mid] > v[hi]) {
            lo = mid + 1; // Minimum must be on the right
        } else {
            hi = mid; // Minimum is at mid or to the left
        }
    }
     cout<<v[lo];

    //return v[lo]; // or return lo if you need the index
}

int main() {
    vector<int> v = {5, 6, 1, 2, 3, 4};
    //cout << "Minimum element: " << findMin(v) << endl;
    //return 0;
    findMin(v);
}     

