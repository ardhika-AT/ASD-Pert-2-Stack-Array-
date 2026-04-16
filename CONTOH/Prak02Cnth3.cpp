/*Prak Struktur B Stack(Array) Contoh03
  Nama:I Gede Ardhika Arimbawa Tangkas
  NPM:4525210080
*/
#include <iostream>
using namespace std;

// Pendeklarasian tipe data baru struct Mahasiswa
class DMahasiswa{
			public:
			char DNPM[9];
			char Dnama[30];
			float Dipk;
		 };

int main(){
    // Buat variabel mhs bertipe data Mahasiswa
    DMahasiswa Dmhs;
    cout << "Nomor Pokok Mahasiswa      = "; cin >> Dmhs.DNPM;
    cout << "Nama Mahasiswa             = "; cin >> Dmhs.Dnama;
    cout << "Indek Prestasi Komulatif   = "; cin >> Dmhs.Dipk;
    cout << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
    cout << "                  Data Anda" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
    cout << "Nomor Pokok Mahasiswa      = " << Dmhs.DNPM << endl;
    cout << "Nama Mahasiswa             = " << Dmhs.Dnama << endl;
    cout << "Indek Prestasi Komulatif   = " << Dmhs.Dipk << endl;
    cin.get();
}