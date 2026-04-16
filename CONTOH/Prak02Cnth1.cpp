/*Prak Struktur B Stack(Array) Contoh01
  Nama:I Gede Ardhika Arimbawa Tangkas
  NPM:4525210080
*/
#include <iostream>
#include <string>
using namespace std;

typedef int Dangka;
typedef float Dpecahan;
typedef char Dhuruf[30];

int main(){
    Dangka Dumur;
    Dpecahan Dpecah;
    Dhuruf Dnama;
    Dhuruf Dkarakter;
    cout<<"masukkan umur anda            : ";cin>>Dumur;
    cout<<"Umur anda adalah "<<Dumur<<endl;
    cout<<endl;
    cout<<"masukkan bilangan pecahan    : ";cin>>Dpecah;
    cout<<"Bilangan pecahan "<<Dpecah<<endl;
    cout<<endl;
    cout<<"masukkan nama                : ";cin>>Dnama;
    cout<<"Nama anda "<<Dnama<<endl;
    cout<<endl;
    cout<<"masukkan satu huruf          : ";cin>>Dkarakter;
    cout<<"Huruf anda "<<Dkarakter<<endl;
    cin.get();
}