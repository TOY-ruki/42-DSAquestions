#include <iostream>
using namespace std;

int main() {
    int n = 3;
    int mat[3][3] = { {1,2,3},{4,5,6},{7,8,9} };

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++)
            swap(mat[i][j], mat[j][i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n / 2; j++)
            swap(mat[i][j], mat[i][n - j - 1]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
}