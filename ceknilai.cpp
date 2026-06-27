#include <iostream>
#include <string>
using namespace std;

int main() {
    int nilai;
    int i;
    char huruf;
    string hasil = "";  // menyimpan semua huruf hasil konversi

    // Input 30 nilai
    for (i = 1; i <= 30; i++) {
        cout << "Mahasiswa ke-" << i << ", masukkan nilai: ";
        cin >> nilai;

        // Validasi range
        if (nilai < 0 || nilai > 100) {
            cout << "Nilai tidak valid" << endl;
            i--;  // tidak menghitung giliran ini
            continue;
        }

        // Konversi nilai ke huruf
        if (nilai <= 40) {
            huruf = 'E';
        } else if (nilai <= 60) {
            huruf = 'D';
        } else if (nilai <= 70) {
            huruf = 'C';
        } else if (nilai <= 90) {
            huruf = 'B';
        } else {
            huruf = 'A';
        }

        hasil += huruf;  // simpan huruf ke string
    }

    // Tampilkan semua hasil di akhir
    cout << "\n=== Hasil Nilai Seluruh Mahasiswa ===" << endl;
    for (i = 0; i < 30; i++) {
        cout << "Mahasiswa ke-" << (i + 1) << ": " << hasil[i] << endl;
    }

    return 0;
}