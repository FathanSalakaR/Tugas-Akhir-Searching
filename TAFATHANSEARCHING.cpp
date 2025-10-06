#include <iostream>
using namespace std;

struct Pasien {
    int nomorAntrian;
    string nama;
};

int main() {
    int n;
    Pasien pasien[1005];
    int cari;
    int i = 0;

    cout << "=== SISTEM PENCARIAN DATA PASIEN BERDASARKAN NOMOR ANTRIAN ===" << endl;
    cout << "Masukkan jumlah pasien hari ini: ";
    cin >> n;

    cout << "Masukkan data pasien:" << endl;
    for (int j = 0; j < n; j++) {
        cout << "Nomor antrian pasien ke-" << j + 1 << ": ";
        cin >> pasien[j].nomorAntrian;
        cout << "Nama pasien ke-" << j + 1 << ": ";
        cin >> pasien[j].nama;
    }

    cout << "\nMasukkan nomor antrian yang ingin dicari: ";
    cin >> cari;

    pasien[n].nomorAntrian = cari;

    while (pasien[i].nomorAntrian != cari) {
        i++;
    }

    if (i < n) {
        cout << "\nData pasien ditemukan!" << endl;
        cout << "Nomor Antrian : " << pasien[i].nomorAntrian << endl;
        cout << "Nama Pasien   : " << pasien[i].nama << endl;
    } else {
        cout << "\nNomor antrian " << cari << " tidak ditemukan dalam daftar pasien hari ini." << endl;
    }
    return 0;
}