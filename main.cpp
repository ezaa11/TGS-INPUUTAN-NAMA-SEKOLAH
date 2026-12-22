
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, sekolah;
    char ulang;

    do {
        cout << "\n================================\n";
        cout << "       PROGRAM DATA SISWA       \n";
        cout << "================================\n";

        cout << "Masukkan Nama   : ";
        getline(cin >> ws, nama);

        cout << "Asal Sekolah    : ";
        getline(cin, sekolah);

        cout << "\n================================\n";
        cout << "          DATA SISWA            \n";
        cout << "================================\n";
        cout << "Nama    : " << nama << endl;
        cout << "Sekolah : " << sekolah << endl;
        cout << "================================\n";

        cout << "\nInput data lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nTerima kasih telah menggunakan program!\n";

    return 0;
}
