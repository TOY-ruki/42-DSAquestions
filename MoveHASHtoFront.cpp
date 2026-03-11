#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int count = 0;

    for (char c : s)
        if (c == '#') count++;

    string result(count, '#');

    for (char c : s)
        if (c != '#') result += c;

    cout << result;
}