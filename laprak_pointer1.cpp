#include <iostream>
using namespace std;

int main() {
    int *nill;
    int nil2 = 9;

    nill = &nil2;
    cout << "Nilai dari nill   : " << nill << endl;
    cout << "Nilai dari *nill  : " << *nill << endl;

    nil2 = 10;
    cout << "Nilai dari *nill  : " << *nill << endl;

    *nill = 8;
    cout << "Nilai dari *nill  : " << *nill << endl;

    nil2 = 19;
    cout << "Nilai dari *nill  : " << *nill << endl;

    return 0;
}