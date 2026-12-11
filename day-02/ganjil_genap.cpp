#include <iostream>
using namespace std;

int main() {
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;

    // hika sisa bagi 2 adalah 0 berati genap
    if (angka % 2 == 0) {
        cout << angka << " adalah angka GENAP." << endl;
    } else {
        cout << angka << " adalah angka GANJIL." << endl;
    }

    return 0;
}
