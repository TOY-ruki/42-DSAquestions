#include <iostream>
using namespace std;

int main() {
    int n;
    string s;

    cin >> n >> s;

    int level = 0, valleys = 0;

    for (char c : s) {
        if (c == 'U') {
            level++;
            if (level == 0) valleys++;
        }
        else
            level--;
    }

    cout << valleys;
}