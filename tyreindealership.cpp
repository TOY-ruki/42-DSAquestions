#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int cars, bikes;
        cin >> cars >> bikes;

        int tyres = cars * 4 + bikes * 2;
        cout << tyres << endl;
    }
}