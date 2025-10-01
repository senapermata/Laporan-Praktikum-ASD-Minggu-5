#include <iostream>
using namespace std;

// Prosedur menghitung:
// *a = jumlah kuadrat dari 1 sampai n
// *b = hasil perkalian bilangan ganjil dari 1 sampai n
void hitung(int* a, int n, long long* b) {
    *a = 0;    // Inisialisasi jumlah kuadrat
    *b = 1;    // Inisialisasi hasil perkalian ganjil

    for (int i = 1; i <= n; i++) {
        *a += i * i;        // Tambah i^2 ke *a
        *b *= (2 * i - 1);  // Kalikan *b dengan bilangan ganjil (2i - 1)
    }
}

int main() {
    int a;          // Menyimpan jumlah kuadrat
    long long b;    // Menyimpan hasil perkalian ganjil
    int n;          // Batas atas perhitungan

    cout << "Masukkan nilai n: ";
    cin >> n;       // Input nilai n dari pengguna

    hitung(&a, n, &b);  // Panggil prosedur hitung

    cout << "Jumlah kuadrat dari 1 sampai " << n << " = " << a << endl;
    cout << "Perkalian bilangan ganjil dari 1 sampai " << n << " = " << b << endl;

    return 0;
}
