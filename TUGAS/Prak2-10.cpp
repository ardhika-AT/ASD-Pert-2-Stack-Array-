/*Prak ASD B Stack(Array) Soal No-10
  Nama:I Gede Ardhika Arimbawa Tangkas
  NPM:4525210080
*/
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class DKasir {
private:
    double DtotalBelanja;
    double Ddiskon;
    const double DAMBANG_DISKON = 100000; // Diskon jika belanja > 100rb
    const double DPERSEN_DISKON = 0.1;    // Diskon 10%

public:
    // Constructor
    DKasir() {
        DtotalBelanja = 0;
        Ddiskon = 0;
    }
    //input total belanja
    void DsetTotalBelanja(double Dtotal) {
        DtotalBelanja = Dtotal;
    }
    //menghitung diskon
    void DhitungDiskon() {
        if (DtotalBelanja > DAMBANG_DISKON) {
            Ddiskon = DtotalBelanja * DPERSEN_DISKON;
        } else {
            Ddiskon = 0;
        }
    }
    //menampilkan rincian
    void DtampilkanStruk() {
        double DtotalAkhir = DtotalBelanja - Ddiskon;
        cout << fixed << setprecision(0); // Menghilangkan desimal agar rapi
        cout << "\n========== STRUK BELANJA ==========" << endl;
        cout << "Total Belanja  : Rp " << DtotalBelanja << endl;
        cout << "Potongan Harga : Rp " << Ddiskon << endl;
        cout << "-----------------------------------" << endl;
        cout << "Total Bayar    : Rp " << DtotalAkhir << endl;
        cout << "===================================" << endl;
    }
};

int main() {
    DKasir Dtransaksi;
    double DinputHarga;
    cout << "Masukkan total harga belanja: ";
    cin >> DinputHarga;
    Dtransaksi.DsetTotalBelanja(DinputHarga);
    Dtransaksi.DhitungDiskon();
    Dtransaksi.DtampilkanStruk();
    return 0;
}