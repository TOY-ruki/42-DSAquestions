#include <iostream>
#include <set>
using namespace std;

int main() {
    int n1, n2;
    cin >> n1 >> n2;

    set<int> s1, s2;

    for (int i = 0; i < n1; i++) {
        int x; cin >> x;
        s1.insert(x);
    }

    for (int i = 0; i < n2; i++) {
        int x; cin >> x;
        s2.insert(x);
    }

    for (auto x : s1) {
        if (s2.count(x))
            cout << x << " ";
    }
}