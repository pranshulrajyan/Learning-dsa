#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int arr[10] = {1, 2, 3, -4, 5, 2, 7, 11, -3, 8};

    int sum = 0;
    int maxi = INT_MIN;

    int start = 0;
    int ansStart = 0;
    int ansEnd = 0;

    for (int i = 0; i < 10; i++) {
        sum += arr[i];

        if (sum > maxi) {
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }

        if (sum < 0) {
            sum = 0;
            start = i + 1;
        }
    }

    cout << "Maximum subarray sum: " << maxi << endl;

    cout << "Subarray: ";
    for (int i = ansStart; i <= ansEnd; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}