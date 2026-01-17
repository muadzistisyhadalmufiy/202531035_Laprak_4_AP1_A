#include <iostream>
using namespace std;

int main() {
    int pilihan;

    do {
        cout << "\n=== FIBONACCI GENERATOR ===\n"; 
        cout << "1) n suku\n";                      
        cout << "2) sampai <= m\n";                
        cout << "3) exit\n";                        
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int n;
            cout << "Masukkan n: "; 
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!\n"; // 
            } else {
                long long t1 = 0, t2 = 1, nextTerm; // 
                cout << "Hasil (" << n << " suku):\n"; // 
                
                for (int i = 1; i <= n; ++i) {
                    cout << t1 << " ";
                    nextTerm = t1 + t2;
                    t1 = t2;
                    t2 = nextTerm;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 2) {
            int m;
            cout << "Masukkan m: "; // 
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!\n"; 
            } else {
                long long t1 = 0, t2 = 1, nextTerm; 
                cout << "Hasil (<= " << m << "):\n"; 
                
                while (t1 <= m) {
                    cout << t1 << " ";
                    nextTerm = t1 + t2;
                    t1 = t2;
                    t2 = nextTerm;
                }
                cout << endl;
            }
        }
    } while (pilihan != 3); 

    return 0;
}