#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ============================================================
// JUDUL     : Pendataan 20 Sepatu (ADT struct) + Input/Tampil/Sort
// KAMUS     : MAX, Sepatu, sepatuGlobal[], nGlobal, sepatuLokal[], nLokal
// DISKRIPSI :
//  - Maksimal 20 data sepatu
//  - Input memakai do-while (repeat)
//  - Tidak memakai for (hanya while & do-while)
//  - Function yang dipakai bertype (menggunakan return)
// ============================================================

const int MAX = 20;

// ------------------------------------------------------------
// JUDUL     : ADT Sepatu
// KAMUS     : merk, nomorSepatu, warna, harga
// DISKRIPSI : Tipe bentukan untuk menyimpan data sepatu
// ------------------------------------------------------------
struct Sepatu {
    string merk;
    int nomorSepatu;
    string warna;
    long harga;
};

// Global untuk demo "function tanpa parameter"
Sepatu sepatuGlobal[MAX];
int nGlobal = 0;

// ------------------------------------------------------------
// (3) INPUT repeat + function tanpa parameter (return int)
// JUDUL     : inputSepatuTanpaParam
// KAMUS     : i
// DISKRIPSI : Input nGlobal (1..20) dan isi sepatuGlobal[] pakai do-while,
//             return nGlobal.
// ------------------------------------------------------------
int inputSepatuTanpaParam() {
    int i;

    do {
        cout << "Masukkan jumlah sepatu (1..20) untuk sepatuGlobal: ";
        cin >> nGlobal;
    } while (nGlobal < 1 || nGlobal > 20);

    i = 0;
    do {
        cout << "\nData sepatu ke-" << (i + 1) << "\n";
        cout << "Merk        : ";
        getline(cin >> ws, sepatuGlobal[i].merk);

        cout << "Nomor sepatu: ";
        cin >> sepatuGlobal[i].nomorSepatu;

        cout << "Warna       : ";
        getline(cin >> ws, sepatuGlobal[i].warna);

        cout << "Harga       : ";
        cin >> sepatuGlobal[i].harga;

        i++;
    } while (i < nGlobal);

    return nGlobal;
}

// ------------------------------------------------------------
// (4) INPUT repeat + function berparameter (return int)
// JUDUL     : inputSepatuDenganParam
// KAMUS     : i
// DISKRIPSI : Input a[0..n-1] pakai do-while, return n.
// ------------------------------------------------------------
int inputSepatuDenganParam(Sepatu a[], int n) {
    int i = 0;

    do {
        cout << "\nData sepatu ke-" << (i + 1) << "\n";
        cout << "Merk        : ";
        getline(cin >> ws, a[i].merk);

        cout << "Nomor sepatu: ";
        cin >> a[i].nomorSepatu;

        cout << "Warna       : ";
        getline(cin >> ws, a[i].warna);

        cout << "Harga       : ";
        cin >> a[i].harga;

        i++;
    } while (i < n);

    return n;
}

// ------------------------------------------------------------
// (5) TAMPIL data + function tanpa parameter (return int)
// JUDUL     : tampilSepatuTanpaParam
// KAMUS     : i
// DISKRIPSI : Tampilkan sepatuGlobal[], return jumlah data ditampilkan.
// ------------------------------------------------------------
int tampilSepatuTanpaParam() {
    int i = 0;

    if (nGlobal == 0) {
        cout << "(sepatuGlobal masih kosong)\n";
        return 0;
    }

    cout << "\n=== DATA SEPATU (GLOBAL) ===\n";
    cout << left << setw(4)  << "No"
         << setw(18) << "Merk"
         << setw(12) << "Nomor"
         << setw(14) << "Warna"
         << setw(10) << "Harga" << "\n";

    while (i < nGlobal) {
        cout << left << setw(4)  << (i + 1)
             << setw(18) << sepatuGlobal[i].merk
             << setw(12) << sepatuGlobal[i].nomorSepatu
             << setw(14) << sepatuGlobal[i].warna
             << setw(10) << sepatuGlobal[i].harga << "\n";
        i++;
    }

    return i;
}

// ------------------------------------------------------------
// (6) TAMPIL data + function berparameter (return int)
// JUDUL     : tampilSepatuDenganParam
// KAMUS     : i
// DISKRIPSI : Tampilkan a[0..n-1], return jumlah data ditampilkan.
// ------------------------------------------------------------
int tampilSepatuDenganParam(const Sepatu a[], int n) {
    int i = 0;

    if (n == 0) {
        cout << "(data sepatu masih kosong)\n";
        return 0;
    }

    cout << "\n=== DATA SEPATU (LOKAL) ===\n";
    cout << left << setw(4)  << "No"
         << setw(18) << "Merk"
         << setw(12) << "Nomor"
         << setw(14) << "Warna"
         << setw(10) << "Harga" << "\n";

    while (i < n) {
        cout << left << setw(4)  << (i + 1)
             << setw(18) << a[i].merk
             << setw(12) << a[i].nomorSepatu
             << setw(14) << a[i].warna
             << setw(10) << a[i].harga << "\n";
        i++;
    }

    return i;
}

// ------------------------------------------------------------
// (7) SORT + function tanpa parameter (return int)
// JUDUL     : sortSepatuTanpaParam
// KAMUS     : i, j, temp, swapCount
// DISKRIPSI : Bubble sort ascending berdasarkan HARGA pada sepatuGlobal,
//             return jumlah swap.
// ------------------------------------------------------------
int sortSepatuTanpaParam() {
    int i = 0, j;
    int swapCount = 0;
    Sepatu temp;

    if (nGlobal <= 1) return 0;

    while (i < nGlobal - 1) {
        j = 0;
        while (j < nGlobal - 1 - i) {
            if (sepatuGlobal[j].harga > sepatuGlobal[j + 1].harga) {
                temp = sepatuGlobal[j];
                sepatuGlobal[j] = sepatuGlobal[j + 1];
                sepatuGlobal[j + 1] = temp;
                swapCount++;
            }
            j++;
        }
        i++;
    }

    return swapCount;
}

// ------------------------------------------------------------
// (8) SORT + function berparameter (return int)
// JUDUL     : sortSepatuDenganParam
// KAMUS     : i, j, temp, swapCount
// DISKRIPSI : Bubble sort ascending berdasarkan HARGA pada a[0..n-1],
//             return jumlah swap.
// ------------------------------------------------------------
int sortSepatuDenganParam(Sepatu a[], int n) {
    int i = 0, j;
    int swapCount = 0;
    Sepatu temp;

    if (n <= 1) return 0;

    while (i < n - 1) {
        j = 0;
        while (j < n - 1 - i) {
            if (a[j].harga > a[j + 1].harga) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapCount++;
            }
            j++;
        }
        i++;
    }

    return swapCount;
}

// ============================================================
// MAIN
// (2) INPUT repeat TANPA function (langsung di main)
// ============================================================
int main() {
    int pilihan;

    Sepatu sepatuLokal[MAX];
    int nLokal = 0;

    do {
        cout << "\n================ MENU ================\n";
        cout << "1. Input REPEAT tanpa function (sepatuLokal)        [poin 2]\n";
        cout << "2. Input REPEAT function tanpa param (sepatuGlobal) [poin 3]\n";
        cout << "3. Input REPEAT function berparam (sepatuLokal)     [poin 4]\n";
        cout << "4. Tampil function tanpa param (sepatuGlobal)       [poin 5]\n";
        cout << "5. Tampil function berparam (sepatuLokal)           [poin 6]\n";
        cout << "6. Sort function tanpa param (sepatuGlobal by harga)[poin 7]\n";
        cout << "7. Sort function berparam (sepatuLokal by harga)    [poin 8]\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            // ----------------------------------------------------
            // (2) INPUT repeat TANPA function (langsung di main)
            // JUDUL     : inputSepatuDiMain
            // KAMUS     : i
            // DISKRIPSI : input nLokal (1..20) dan input sepatuLokal[] pakai do-while
            // ----------------------------------------------------
            int i;

            do {
                cout << "Masukkan jumlah sepatu (1..20) untuk sepatuLokal: ";
                cin >> nLokal;
            } while (nLokal < 1 || nLokal > 20);

            i = 0;
            do {
                cout << "\nData sepatu ke-" << (i + 1) << "\n";
                cout << "Merk        : ";
                getline(cin >> ws, sepatuLokal[i].merk);

                cout << "Nomor sepatu: ";
                cin >> sepatuLokal[i].nomorSepatu;

                cout << "Warna       : ";
                getline(cin >> ws, sepatuLokal[i].warna);

                cout << "Harga       : ";
                cin >> sepatuLokal[i].harga;

                i++;
            } while (i < nLokal);

            cout << "Selesai input sepatuLokal. Jumlah = " << nLokal << "\n";
        }
        else if (pilihan == 2) {
            int hasil = inputSepatuTanpaParam();
            cout << "Selesai input sepatuGlobal. Jumlah = " << hasil << "\n";
        }
        else if (pilihan == 3) {
            do {
                cout << "Masukkan jumlah sepatu (1..20) untuk sepatuLokal: ";
                cin >> nLokal;
            } while (nLokal < 1 || nLokal > 20);

            int hasil = inputSepatuDenganParam(sepatuLokal, nLokal);
            cout << "Selesai input sepatuLokal. Jumlah = " << hasil << "\n";
        }
        else if (pilihan == 4) {
            int tercetak = tampilSepatuTanpaParam();
            cout << "Jumlah data ditampilkan = " << tercetak << "\n";
        }
        else if (pilihan == 5) {
            int tercetak = tampilSepatuDenganParam(sepatuLokal, nLokal);
            cout << "Jumlah data ditampilkan = " << tercetak << "\n";
        }
        else if (pilihan == 6) {
            int swapCount = sortSepatuTanpaParam();
            cout << "sepatuGlobal sudah diurutkan (by harga). Swap = " << swapCount << "\n";
            tampilSepatuTanpaParam();
        }
        else if (pilihan == 7) {
            int swapCount = sortSepatuDenganParam(sepatuLokal, nLokal);
            cout << "sepatuLokal sudah diurutkan (by harga). Swap = " << swapCount << "\n";
            tampilSepatuDenganParam(sepatuLokal, nLokal);
        }

    } while (pilihan != 0);

    cout << "Program selesai.\n";
    return 0;
}
