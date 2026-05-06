#include <iostream> 
using namespace std;

//untuk menghitung bilangan Fibonacci ke-n secara rekursif
long long fibonacci(int n) {
    // jika n 0 atau 1, langsung kembalikan nilainya
    if (n <= 1) return n;

    // Rekursi: fibonacci(n) = fibonacci(n-1) + fibonacci(n-2)
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;

    // Membaca input dari pengguna
    if (cin >> n) {
        // Menampilkan hasil Fibonacci ke-n
        cout << fibonacci(n) << endl;
    }

    return 0; // Program selesai
}