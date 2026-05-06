#include <iostream> 
#include <vector>  

using namespace std;

int main() {
    vector<int> arr(5); // Membuat vector dengan ukuran 5 elemen

    // Input 5 angka dari pengguna
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    // Menampilkan isi vector dalam urutan terbalik
    for (int i = 4; i >= 0; i--) {
        // Cetak elemen, memberi spasi kecuali di elemen terakhir
        cout << arr[i] << (i == 0 ? "" : " ");
    }

    cout << endl; // Pindah baris setelah output
    return 0; 
}