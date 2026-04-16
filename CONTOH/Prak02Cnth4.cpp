/*Prak Struktur B Stack(Array) Contoh04
  Nama:I Gede Ardhika Arimbawa Tangkas
  NPM:4525210080
*/
#include <iostream>
#include <string.h>
using namespace std;

// Deklarasi struktur data nilai MK
typedef struct {
    string Dnpm;
    string Dnama_mhs;
    double Dnilai;
} DNilaiMK;

// Deklarasi stack menggunakan array
typedef struct {
    int Dtop;
    DNilaiMK DDat[10];
} Dstack;

// Deklarasi fungsi membuat stack kosong
void DbuatSTkosong(Dstack *DS) {
    (*DS).Dtop = -1;
}

// Deklarasi fungsi nilai TRUE apabila stack Kosong
bool DisKosong(Dstack DS) {
    bool Dhasil = false;
    if(DS.Dtop == -1) {
        Dhasil = true;
    }
    return Dhasil;
}

// Deklarasi fungsi nilai TRUE apabila stack Penuh
bool DisPenuh(Dstack DS) {
    bool Dhasil = false;
    if(DS.Dtop == 9) {
        Dhasil = true;
    }
    return Dhasil;
}

// Deklarasi fungsi memasukkan elemen ke dalam stack
void Dpush(string Dnpm, string Dnama_mhs, double Dnilai, Dstack *DS) {
    if (DisPenuh(*DS) == 1) {
        cout << "Stack Penuh" << endl;
    }
    else {
        if (DisKosong(*DS) == 1) {
            // jika stack kosong
            (*DS).Dtop = 0;
            (*DS).DDat[0].Dnpm = Dnpm;
            (*DS).DDat[0].Dnama_mhs = Dnama_mhs;
            (*DS).DDat[0].Dnilai = Dnilai;
        }
        else {
            // jika stack tidak kosong
            (*DS).Dtop = (*DS).Dtop + 1;
            (*DS).DDat[(*DS).Dtop].Dnpm = Dnpm;
            (*DS).DDat[(*DS).Dtop].Dnama_mhs = Dnama_mhs;
            (*DS).DDat[(*DS).Dtop].Dnilai = Dnilai;
        }
    }
}

// Deklarasi fungsi mengeluarkan elemen keluar stack
void DPop(Dstack *DS) {
    if ((*DS).Dtop == 0) {
        // jika berisi satu elemen
        (*DS).Dtop = -1;
    }
    else {
        if ((*DS).Dtop != -1) {
            // jika stack tidak kosong
            (*DS).Dtop = (*DS).Dtop - 1;
        }
    }
}

// Deklarasi fungsi menampilkan isi stack
void DCetakStack(Dstack DS) {
    if (DS.Dtop != -1) {
        cout << " MENAMPILKAN STACK " << endl;
        int Di;
        for (Di = DS.Dtop; Di >= 0; Di--) {
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
            cout << "Elemen ke               : " << Di << endl;
            cout << "Nomor Pokok Mahasiswa   : " << DS.DDat[Di].Dnpm << endl;
            cout << "Nama Mahasiswa          : " << DS.DDat[Di].Dnama_mhs << endl;
            cout << "Nilai Mahasiswa         : " << DS.DDat[Di].Dnilai << endl;
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        }
    }
    else {
        cout << "Stack Kosong " << endl;
    }
}

int main() {
    Dstack DS;
    DbuatSTkosong(&DS);
    DCetakStack(DS);
    cout << endl;
    cout << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    Dpush("4523210666", "Budi", 88.75, &DS);
    Dpush("4523210777", "Susi", 78.85, &DS);
    Dpush("4523210888", "Sari", 98.65, &DS);
    Dpush("4523210999", "Bimo", 68.55, &DS);
    DCetakStack(DS);
    cout << "=============================================" << endl;
    cout << endl;
    cout << endl;
    DPop(&DS);
    DCetakStack(DS);
    cout << endl;
    DPop(&DS);
    DCetakStack(DS);
    cout << "=============================================" << endl;
    return 0;
}