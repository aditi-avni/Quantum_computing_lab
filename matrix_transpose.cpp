#include <iostream>
using namespace std;

int main() {
    int a[2][2], transpose[2][2];

    cout << "Enter elements of matrix:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> a[i][j];
        }
    }

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            transpose[i][j] = a[j][i];
        }
    }

    cout << "Transpose of matrix:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
