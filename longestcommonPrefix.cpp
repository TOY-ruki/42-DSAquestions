#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> strs(n);

    for (int i = 0; i < n; i++)
        cin >> strs[i];

    sort(strs.begin(), strs.end());

    string first = strs.front();
    string last = strs.back();

    int i = 0;

    while (i < first.length() && first[i] == last[i])
        i++;

    cout << first.substr(0, i);
}