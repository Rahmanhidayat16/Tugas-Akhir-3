#include <iostream>
using namespace std;

struct ResepMinuman {
    string nama;
    string bahan1;
    string bahan2;
    string bahan3;
};

int main() {
    const int jumlahResep = 3;
    ResepMinuman minuman[jumlahResep] = {
        {"es teh manis", "teh", "gula", "air"},
        {"jus jeruk", "jeruk", "gula", "air"},
        {"smoothie pisang", "pisang", "susu", "madu"}
    };

    string target;
    bool ditemukan = 0;

    cout << "Masukkan nama minuman yang ingin dicari: ";
    getline(cin, target);

    for (int i = 0; i < jumlahResep; i++) {
        if (minuman[i].nama == target) {
            cout << "Resep untuk minuman \"" << minuman[i].nama << "\":" << endl;
            cout << "Bahan-bahan:" << endl;
            cout << "1. " << minuman[i].bahan1 << endl;
            cout << "2. " << minuman[i].bahan2 << endl;
            cout << "3. " << minuman[i].bahan3 << endl;
            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        cout << "Minuman \"" << target << "\" tidak ditemukan." << endl;
    }
    return 0;
}