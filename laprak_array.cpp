#include <iostream>
using namespace std;

int pangkat(int base, int exp) {
    if (exp == 0) 
        return 1;
    else
        return base * pangkat(base, exp - 1); 
}
int main() {
    int base, exp;
    cout << "Masukkan bilangan: ";
    cin >> base;
    cout << "Masukkan pangkat: ";
    cin >> exp;

    if (exp < 0) {
        cout << "Pangkat harus bilangan bulat positif atau nol!" << endl;
    } else {
        int hasil = pangkat(base, exp);
        cout << base << " ^ " << exp << " = " << hasil << endl;
    }

    return 0;
} 