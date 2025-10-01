#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan ukuran array: ";
    cin >> n;

    int* p = new int[n];      // Alokasi array dinamis
    int* end = p + n;         // Pointer ke satu posisi setelah elemen terakhir

    cout << "Masukkan elemen: ";
    int* ptr = p;
    while (ptr < end) {
        cin >> *ptr;          // Input elemen lewat pointer
        ptr++;
    }

    cout << "Array sebelum dibalik: ";
    ptr = p;
    while (ptr < end) {
        cout << *ptr << " ";  // Output elemen lewat pointer
        ptr++;
    }
    cout << endl;

    // Tukar elemen dari ujung menggunakan pointer
    int* left = p;
    int* right = p + n - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    cout << "Array sesudah dibalik: ";
    ptr = p;
    while (ptr < end) {
        cout << *ptr << " ";  // Output elemen lewat pointer
        ptr++;
    }
    cout << endl;

    delete[] p;  // Bebaskan memori
    return 0;
}
