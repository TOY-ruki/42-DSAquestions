#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int target) {
    int l = 0, r = n - 1;

    while (l <= r) {
        int mid = (l + r) / 2;

        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = { 1,2,3,4,5,6,7,8,9 };
    int n = 9, target = 4;

    cout << binarySearch(arr, n, target);
}