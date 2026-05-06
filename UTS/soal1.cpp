#include <iostream>

using namespace std;

int main() {
    // Deklarasi variabel untuk menyimpan dua angka yang akan dicari FPBnya
    int a, b;
    
    // Membaca dua angka dari input user 
    if (cin >> a >> b) {
        
        // Perulangan akan terus berjalan selama sisa bagi nilai 'b' belum menjadi 0
        while (b != 0) {
            //Simpan nilai b ke dalam variabel sementara (temp)
            int temp = b;
            
            // Ubah nilai b menjadi sisa bagi dari a dibagi b
            b = a % b;
            
            // Ubah nilai a menjadi nilai b yang lama 
            a = temp;
        }
        
        // Setelah perulangan selesai (saat b == 0), nilai FPB akan berada di variabel a
        cout << a << endl;
    }
    
    return 0;
}