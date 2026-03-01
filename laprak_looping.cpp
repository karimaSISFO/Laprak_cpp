#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    char temp;

    cout << "Masukkan nama: ";
    getline(cin, nama);

    int panjang = nama.length();

    for (int i = 0; i < panjang - 1; i++) {
        for (int j = 0; j < panjang - 1 - i; j++) {
            if (nama[j] > nama[j + 1]) {
                temp = nama[j];
                nama[j] = nama[j + 1];
                nama[j + 1] = temp;
            }
        }
    }

    cout << "Hasil setelah diurutkan (ascending): " << nama << endl;

    return 0;
}