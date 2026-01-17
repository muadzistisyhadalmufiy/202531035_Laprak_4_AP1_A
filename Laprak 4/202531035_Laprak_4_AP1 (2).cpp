#include <iostream>
using namespace std;

int main() {
    const int KODE_RAHASIA = 7; 
    int tebakan;
    int percobaan = 1;
    bool berhasil = false;

    cout << "Pintu Dungeon" << endl; 

    while (percobaan <= 3) { 
        cout << "Percobaan " << percobaan << "/3 - Tebak: "; 
        cin >> tebakan;

        if (tebakan == KODE_RAHASIA) {
            cout << "Benar!" << endl; 
            berhasil = true;
            break; 
        } else {
            cout << "Salah!" << endl; 
            percobaan++;
        }
    }

    if (!berhasil) {
        cout << "Kalah! Angka = " << KODE_RAHASIA << endl; 
    }

    return 0;
}