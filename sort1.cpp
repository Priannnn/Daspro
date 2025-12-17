#include <iostream>
using namespace std;

// ============================================================
// JUDUL     : Demo Input, Tampil, dan Urut Array (n < 20)
// KAMUS     : MAX, dataGlobal[], nGlobal, dataLokal[], nLokal, pilihan
// DISKRIPSI :
//  (2) Input repeat (do-while) tanpa function (langsung di main)
//  (3) Input repeat (do-while) pakai function TANPA parameter (return bertype)
//  (4) Input repeat (do-while) pakai function DENGAN parameter (return bertype)
//  (5) Tampil data function TANPA parameter (return bertype)
//  (6) Tampil data function DENGAN parameter (return bertype)
//  (7) Urut data function TANPA parameter (return bertype)
//  (8) Urut data function DENGAN parameter (return bertype)
//  Catatan: TIDAK menggunakan for, hanya while & do-while
// ============================================================

const int MAX = 20;

// Global untuk fungsi TANPA parameter
int dataGlobal[MAX];
int nGlobal = 0;

// ------------------------------------------------------------
// (3) INPUT repeat + function tanpa parameter (return int)
// JUDUL     : inputRepeatTanpaParam
// KAMUS     : i
// DISKRIPSI : Input nGlobal (1..20), input dataGlobal pakai do-while,
//             return nilai nGlobal.
// ------------------------------------------------------------
int inputRepeatTanpaParam() {
    int i;

    do {
        cout << "Masukkan n (1..20) untuk dataGlobal: ";
        cin >> nGlobal;
    } while (nGlobal < 1 || nGlobal > 20);

    i = 0;
    do {
        cout << "dataGlobal[" << i << "] = ";
        cin >> dataGlobal[i];
        i++;
    } while (i < nGlobal);

    return nGlobal;
}

// ------------------------------------------------------------
// (4) INPUT repeat + function berparameter (return int)
// JUDUL     : inputRepeatDenganParam
// KAMUS     : i
// DISKRIPSI : Input a[0..n-1] pakai do-while, return n.
// ------------------------------------------------------------
int inputRepeatDenganParam(int a[], int n) {
    int i = 0;
    do {
        cout << "a[" << i << "] = ";
        cin >> a[i];
        i++;
    } while (i < n);

    return n;
}

// ------------------------------------------------------------
// (5) TAMPIL data + function tanpa parameter (return int)
// JUDUL     : tampilTanpaParam
// KAMUS     : i
// DISKRIPSI : Tampilkan dataGlobal, return jumlah elemen yang ditampilkan.
// ------------------------------------------------------------
int tampilTanpaParam() {
    int i = 0;

    if (nGlobal == 0) {
        cout << "(dataGlobal masih kosong)\n";
        return 0;
    }

    cout << "Isi dataGlobal: ";
    while (i < nGlobal) {
        cout << dataGlobal[i] << " ";
        i++;
    }
    cout << "\n";

    return i; // jumlah yang tercetak
}

// ------------------------------------------------------------
// (6) TAMPIL data + function berparameter (return int)
// JUDUL     : tampilDenganParam
// KAMUS     : i
// DISKRIPSI : Tampilkan a[0..n-1], return jumlah elemen yang ditampilkan.
// ------------------------------------------------------------
int tampilDenganParam(const int a[], int n) {
    int i = 0;

    if (n == 0) {
        cout << "(data array masih kosong)\n";
        return 0;
    }

    cout << "Isi array: ";
    while (i < n) {
        cout << a[i] << " ";
        i++;
    }
    cout << "\n";

    return i;
}

// ------------------------------------------------------------
// (7) SORT + function tanpa parameter (return int)
// JUDUL     : sortTanpaParam
// KAMUS     : i, j, temp, swapCount
// DISKRIPSI : Bubble sort ascending untuk dataGlobal,
//             return jumlah pertukaran (swap).
// ------------------------------------------------------------
int sortTanpaParam() {
    int i = 0, j, temp;
    int swapCount = 0;

    if (nGlobal <= 1) return 0;

    while (i < nGlobal - 1) {
        j = 0;
        while (j < nGlobal - 1 - i) {
            if (dataGlobal[j] > dataGlobal[j + 1]) {
                temp = dataGlobal[j];
                dataGlobal[j] = dataGlobal[j + 1];
                dataGlobal[j + 1] = temp;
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
// JUDUL     : sortDenganParam
// KAMUS     : i, j, temp, swapCount
// DISKRIPSI : Bubble sort ascending untuk a[0..n-1],
//             return jumlah pertukaran (swap).
// ------------------------------------------------------------
int sortDenganParam(int a[], int n) {
    int i = 0, j, temp;
    int swapCount = 0;

    if (n <= 1) return 0;

    while (i < n - 1) {
        j = 0;
        while (j < n - 1 - i) {
            if (a[j] > a[j + 1]) {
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
// (2) INPUT repeat (do-while) TANPA function (langsung di main)
// ============================================================
int main() {
    int pilihan;

    int dataLokal[MAX];
    int nLokal = 0;

    do {
        cout << "\n============== MENU ==============\n";
        cout << "1. Input REPEAT tanpa function (dataLokal)      [poin 2]\n";
        cout << "2. Input REPEAT function tanpa param (dataGlobal)[poin 3]\n";
        cout << "3. Input REPEAT function berparam (dataLokal)   [poin 4]\n";
        cout << "4. Tampil function tanpa param (dataGlobal)     [poin 5]\n";
        cout << "5. Tampil function berparam (dataLokal)         [poin 6]\n";
        cout << "6. Sort function tanpa param (dataGlobal)       [poin 7]\n";
        cout << "7. Sort function berparam (dataLokal)           [poin 8]\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            // ----------------------------------------------------
            // (2) INPUT repeat TANPA function (langsung di main)
            // JUDUL     : inputRepeatDiMain
            // KAMUS     : i
            // DISKRIPSI : input nLokal (1..20) dan input dataLokal dengan do-while
            // ----------------------------------------------------
            int i;

            do {
                cout << "Masukkan n (1..20) untuk dataLokal: ";
                cin >> nLokal;
            } while (nLokal < 1 || nLokal > 20);

            i = 0;
            do {
                cout << "dataLokal[" << i << "] = ";
                cin >> dataLokal[i];
                i++;
            } while (i < nLokal);

            cout << "Selesai input di main. Jumlah data = " << nLokal << "\n";
        }
        else if (pilihan == 2) {
            int hasil = inputRepeatTanpaParam();
            cout << "Selesai input dataGlobal. nGlobal = " << hasil << "\n";
        }
        else if (pilihan == 3) {
            do {
                cout << "Masukkan n (1..20) untuk dataLokal: ";
                cin >> nLokal;
            } while (nLokal < 1 || nLokal > 20);

            int hasil = inputRepeatDenganParam(dataLokal, nLokal);
            cout << "Selesai input dataLokal. nLokal = " << hasil << "\n";
        }
        else if (pilihan == 4) {
            int tercetak = tampilTanpaParam();
            cout << "Jumlah elemen ditampilkan = " << tercetak << "\n";
        }
        else if (pilihan == 5) {
            int tercetak = tampilDenganParam(dataLokal, nLokal);
            cout << "Jumlah elemen ditampilkan = " << tercetak << "\n";
        }
        else if (pilihan == 6) {
            int swapCount = sortTanpaParam();
            cout << "dataGlobal diurutkan. Jumlah swap = " << swapCount << "\n";
            tampilTanpaParam();
        }
        else if (pilihan == 7) {
            int swapCount = sortDenganParam(dataLokal, nLokal);
            cout << "dataLokal diurutkan. Jumlah swap = " << swapCount << "\n";
            tampilDenganParam(dataLokal, nLokal);
        }

    } while (pilihan != 0);

    cout << "Program selesai.\n";
    return 0;
}
