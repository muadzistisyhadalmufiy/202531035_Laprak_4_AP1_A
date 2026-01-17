#include <iostream>
using namespace std;

int main() {
    int harga;
    int total = 0;
    int jumlahBarang = 0;

    cout << "Belanja Minimarket" << endl; 
    cout << "Masukkan harga barang (0 untuk selesai):" << endl; 

    while (true) {
        cout << "Harga: "; 
        cin >> harga;

        if (harga == 0) { 
            break; 
        }

        total += harga; 
        jumlahBarang++; 
    }

    int diskon = 0;
    
    if (total >= 100000) { 
        diskon = total * 0.1; 
    }

    int totalBayar = total - diskon; 

    cout << "\nJumlah barang: " << jumlahBarang << endl; 
    cout << "Total sebelum diskon: " << total << endl; 
    cout << "Diskon: " << diskon << endl; 
    cout << "Total bayar: " << totalBayar << endl; 

    return 0;
}