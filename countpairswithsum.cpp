#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, target;
    cin >> n >> target;

    int arr[n];
    unordered_map<int, int> mp;

    int count = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        if (mp[target - arr[i]])
            count += mp[target - arr[i]];

        mp[arr[i]]++;
    }

    cout << count;
}