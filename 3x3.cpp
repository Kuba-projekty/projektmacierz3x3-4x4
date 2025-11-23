#include <iostream>
#include <iomanip>
using namespace std;

void read_print_3x3() {
    int a[3][3];
    cout << "Podaj macierz 3x3 (9 liczb, wierszami):\n";
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) cin >> a[i][j];

    cout << "\nMacierz 3x3:\n";
    for(int i=0;i<3;i++){
        cout << "| ";
        for(int j=0;j<3;j++) cout << setw(4) << a[i][j] << " ";
        cout << "|\n";
    }
}

void read_sum_4x4() {
    int b[4][4];
    cout << "Podaj macierz 4x4 (16 liczb, wierszami):\n";
    for(int i=0;i<4;i++) for(int j=0;j<4;j++) cin >> b[i][j];

    int sum = 0;
    cout << "\nMacierz 4x4:\n";
    for(int i=0;i<4;i++){
        cout << "| ";
        for(int j=0;j<4;j++){
            cout << setw(4) << b[i][j] << " ";
            sum += b[i][j];
        }
        cout << "|\n";
    }
    cout << "\nSuma wszystkich elementów macierzy 4x4: " << sum << endl;
}

int main(){
    read_print_3x3();
    read_sum_4x4();
    return 0;
}
