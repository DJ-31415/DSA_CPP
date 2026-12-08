#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Function to find the next permutation
void permutation(vector<int>& vec) {

    int n = vec.size();

    
    int pivot = -1;
    // STEP 1: Find the pivot
    // Start from n-2 because we compare vec[i] with vec[i+1]
    for (int i = n - 2; i >= 0; i--) {

        if (vec[i] < vec[i + 1]) {
            pivot = i;
            break;
        }
    }

    // STEP 2: If no pivot exists
    // The array is already in descending order.
    // Example: 5 4 3 2 1
    //
    // Its next permutation is:
    // 1 2 3 4 5
    if (pivot == -1) {

        reverse(vec.begin(), vec.end());

        return;
    }

    // STEP 3: Find the element greater than the pivot
    //
    // Search from right to left.
    for (int i = n - 1; i > pivot; i--) {

        if (vec[i] > vec[pivot]) {

            swap(vec[i], vec[pivot]);

            break;
        }
    }

    // STEP 4: Reverse everything after the pivot
    //
    // Example:
    //
    // 1 2 4 | 5 3
    //       ^
    //     pivot
    //
    // Reverse 5 3:
    //
    // 1 2 4 | 3 5
    int i = pivot + 1;
    int j = n - 1;

    while (i < j) {

        swap(vec[i], vec[j]);

        i++;
        j--;
    }
}


int main() {

    vector<int> vec = {1, 2, 3, 4, 5};

    cout << "Original: ";

    for (int x : vec) {
        cout << x << " ";
    }

    cout << endl;


    permutation(vec);


    cout << "Next:     ";

    for (int x : vec) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}