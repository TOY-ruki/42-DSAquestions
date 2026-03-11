#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;

    set<int> s;

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        s.insert(x);
    }

    if (s.size() < 2) {
        cout << "Second Smallest : -1\n";
        cout << "Second Largest : -1";
        return 0;
    }

    auto it = s.begin();
    advance(it, 1);
    cout << "Second Smallest : " << *it << endl;

    it = s.end();
    advance(it, -2);
    cout << "Second Largest : " << *it;
}