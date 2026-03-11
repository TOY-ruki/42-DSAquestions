#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = 0; i < s.length();) {
        int count = 1;
        int j = i + 1;

        while (j < s.length() && s[i] == s[j]) {
            count++;
            j++;
        }

        cout << s[i] << count;
        i = j;
    }
}