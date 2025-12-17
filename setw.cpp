//setw() itu fungsi manipulator dari header <iomanip> untuk mengatur lebar kolom output saat memakai cout.
//setw(10) artinya: siapkan lebar minimal 10 karakter untuk data berikutnya yang dicetak.
//Efeknya hanya berlaku untuk 1 output berikutnya saja (bukan permanen).


#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << setw(10) << "Merk" << setw(10) << "Harga" << "\n";
    cout << setw(10) << "Nike" << setw(10) << 250000 << "\n";
    cout << setw(10) << "Adidas" << setw(10) << 400000 << "\n";
}

