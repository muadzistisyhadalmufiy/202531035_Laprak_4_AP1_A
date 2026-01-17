#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    int n, status;
    int hadir = 0;
    int tidakHadir = 0;

    cout << "Kehadiran Kelas" << endl;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n; 

    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
        cin >> status; 

        if (status == 1) {
            hadir++; 
        } else {
            tidakHadir++; 
        }
    }

    double persentase = (double)hadir / n * 100;

    cout << "\nHadir: " << hadir << endl;
    cout << "Tidak hadir: " << tidakHadir << endl; 
    
    cout << fixed << setprecision(2);
    cout << "Persentase hadir: " << persentase << "%" << endl;

    return 0;
}