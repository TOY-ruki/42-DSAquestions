#include <iostream>
#include <sstream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    string item, minItem;
    int price, discount;
    int minDisc = 1e9;

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);

        stringstream ss(line);
        string name, p, d;

        getline(ss, name, ',');
        getline(ss, p, ',');
        getline(ss, d, ',');

        price = stoi(p);
        discount = stoi(d);

        int discAmount = (price * discount) / 100;

        if (discAmount < minDisc) {
            minDisc = discAmount;
            minItem = name;
        }
    }

    cout << minItem;
}