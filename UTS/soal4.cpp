#include <iostream> 
#include <string>   
using namespace std;

int main() {
    int n;
    cout << "INPUT : ";
    cin >> n; // membaca angka dari user

    string s = to_string(n);   // ubah angka jadi string
    int panjang = s.length(); // hitung jumlah digit
    int jumlah = 0;           // untuk menyimpan hasil penjumlahan

    cout << "OUTPUT : ";

    // proses menghitung Armstrong
    for (int i = 0; i < panjang; i++) {
        int digit = s[i] - '0'; // ambil setiap digit
        int hasil = 1;

        // menghitung digit^panjang (pangkat)
        for (int j = 0; j < panjang; j++) {
            hasil *= digit;
        }

        jumlah += hasil; // tambahkan ke total
    }

    // cek apakah termasuk Armstrong
    if (jumlah == n) {
        cout << "YES, " << n << " is an Armstrong Number" << endl;
    } else {
        cout << "NO, " << n << " is not an Armstrong Number" << endl;
    }

    // menampilkan proses perhitungan
    for (int i = 0; i < panjang; i++) {
        int digit = s[i] - '0';

        cout << digit;
        // menampilkan bentuk perkalian
        for (int j = 1; j < panjang; j++) {
            cout << "*" << digit;
        }

        if (i != panjang - 1) cout << " + ";
    }

    cout << " = " << jumlah << endl; // hasil akhir

    return 0; 
}