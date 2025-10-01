#include <iostream>
using namespace std;

// Prosedur untuk menghitung jumlah bilangan ganjil dari 1 sampai y
// Parameter:
//   x -> pointer untuk menyimpan hasil penjumlahan
//   y -> batas atas perhitungan
void jumlahGanjil(int* x, int y) {
    *x = 0; // Inisialisasi hasil penjumlahan menjadi 0
    for (int i = 1; i <= y; i += 2) { // Loop dengan increment 2 agar hanya bilangan ganjil
        *x += i; // Tambahkan bilangan ganjil ke hasil
    }
}

int main() {
    int hasil; // Variabel untuk menyimpan hasil penjumlahan
    int y;     // Batas atas input dari pengguna

    cout << "Masukkan nilai y: ";
    cin >> y; // Input nilai y dari pengguna

    jumlahGanjil(&hasil, y); // Panggil prosedur dengan alamat hasil dan nilai y

    cout << "Jumlah bilangan ganjil dari 1 sampai " << y << " adalah " << hasil << endl;

    return 0;
}
