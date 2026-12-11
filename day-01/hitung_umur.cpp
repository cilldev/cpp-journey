#include <iostream>
using namespace std;

int main() {
    string nama;
    int tahun_lahir;

    cout << "Masukkan nama kamu: ";
    cin >> nama;

    cout << "Masukkan tahun lahirmu: ";
    cin >> tahun_lahir;

    // hitung umur

    int umur = 2026 - tahun_lahir;

    cout << "Halo " << nama << ", umur kamu sekarang " << umur << " tahun" << endl;

    return 0;
    
}
