#include <iostream>
#include <vector>
#include <algorithm> // Needed for sort()

using namespace std;

void majorityelement(vector<int>& v) {
    int n = v.size();
    vector<int> results;
    
    int count = 1;  // To count occurrences
    
    for (int i = 1; i < n; i++) {
        if (v[i] == v[i - 1]) {
            count++;  // Increment count if same as previous
        } else {
            if (count > n / 3) {
                results.push_back(v[i - 1]); // Store majority element
            }
            count = 1;  // Reset count for new number
        }
    }
    
    // Check for last element
    if (count > n / 3) {
        results.push_back(v[n - 1]);
    }

    // Print the results
    for (int num : results) {
        cout << num<<" ";
    }
}

int main() {
    vector<int> v = {2, 1, 5, 5, 5, 5, 6, 6, 6, 6, 6};

    sort(v.begin(), v.end());  // Sorting before processing
    majorityelement(v);         // Calling function
}
