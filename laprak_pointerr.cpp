#include <iostream>
using namespace std;

int main() {
    int *nill;
    int nil2 = 10;
    nill = &nil2;

    cout << "Nilai dari nil2                : " << nil2 << endl;
    cout << "Nilai dari Deference nil2      : " << &nil2 << endl;
    cout << "Nilai dari nill                : " << nill << endl;
    cout << "Nilai dari Reference nill      : " << *nill << endl;
    cout << "Nilai dari &nill               : " << &nill << endl;
    cout << "Nilai dari Deference nill      : " << *nill << endl;

    return 0;
}