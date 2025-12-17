#include <iostream>
using namespace std;

// ============================================================
// JUDUL     : Kumpulan Simulasi REKURSIF (6 Kasus)
// KAMUS     : n, A, B, arr[], pilihan, dll.
// DISKRIPSI :
//  1) Faktorial (n!)
//  2) Penjumlahan 2 bilangan (A + B) via rekursif (inkremen)
//  3) Perkalian 2 bilangan (A * B) via rekursif (penjumlahan berulang)
//  4) Penjumlahan 1..n
//  5) Mencari nilai MAX dari array
//  6) Bubble Sort rekursif
//  Catatan: Tidak memakai for, hanya while & do-while.
// ============================================================

const int MAX = 20;

// ------------------------------------------------------------
// (1) FAKTORIAL
// JUDUL     : faktorial
// KAMUS     : n
// DISKRIPSI : Menghitung n! secara rekursif
//             Basis: n == 0 atau n == 1 -> 1
//             Rekurens: n * faktorial(n-1)
// ------------------------------------------------------------
long long faktorial(int n) {
    if (n <= 1) return 1;
    return (long long)n * faktorial(n - 1);
}

// ------------------------------------------------------------
// (2) PENJUMLAHAN 2 BILANGAN (A + B) - REKURSIF
// JUDUL     : tambah
// KAMUS     : a, b
// DISKRIPSI : Menjumlahkan a + b tanpa operator + langsung terhadap b (versi simulasi)
//             Basis: b == 0 -> a
//             Rekurens: tambah(a+1, b-1) untuk b > 0
//             Untuk b < 0: tambah(a-1, b+1)
// ------------------------------------------------------------
int tambah(int a, int b) {
    if (b == 0) return a;
    if (b > 0)  return tambah(a + 1, b - 1);
    return tambah(a - 1, b + 1); // b < 0
}

// ------------------------------------------------------------
// (3) PERKALIAN 2 BILANGAN (A * B) - REKURSIF
// JUDUL     : kali
// KAMUS     : a, b
// DISKRIPSI : Mengalikan a * b dengan penjumlahan berulang (rekursif)
//             Basis: b == 0 -> 0
//             Rekurens: a + kali(a, b-1) untuk b > 0
//             Untuk b < 0: -(kali(a, -b))
// ------------------------------------------------------------
int kali(int a, int b) {
    if (b == 0) return 0;
    if (b > 0)  return a + kali(a, b - 1);
    return -kali(a, -b); // b < 0
}

// ------------------------------------------------------------
// (4) PENJUMLAHAN 1..n
// JUDUL     : jumlah1SampaiN
// KAMUS     : n
// DISKRIPSI : Menghitung 1+2+...+n secara rekursif
//             Basis: n <= 1 -> n
//             Rekurens: n + jumlah1SampaiN(n-1)
// ------------------------------------------------------------
long long jumlah1SampaiN(int n) {
    if (n <= 1) return n;
    return (long long)n + jumlah1SampaiN(n - 1);
}

// ------------------------------------------------------------
// (5) MAX ARRAY
// JUDUL     : maxArray
// KAMUS     : arr[], n, maxSisa
// DISKRIPSI : Mencari nilai maksimum pada arr[0..n-1]
//             Basis: n == 1 -> arr[0]
//             Rekurens: max(arr[n-1], maxArray(arr, n-1))
// ------------------------------------------------------------
int maxArray(const int arr[], int n) {
    if (n == 1) return arr[0];

    int maxSisa = maxArray(arr, n - 1);
    if (arr[n - 1] > maxSisa) return arr[n - 1];
    return maxSisa;
}

// ------------------------------------------------------------
// Bantuan: TAMPIL ARRAY (non-rekursif) -> untuk melihat hasil
// JUDUL     : tampilArray
// KAMUS     : i
// DISKRIPSI : Menampilkan arr[0..n-1] memakai while
// ------------------------------------------------------------
int tampilArray(const int arr[], int n) {
    int i = 0;
    if (n <= 0) {
        cout << "(Array kosong)\n";
        return 0;
    }

    cout << "Isi array: ";
    while (i < n) {
        cout << arr[i] << " ";
        i++;
    }
    cout << "\n";
    return i; // jumlah yang tampil
}

// ------------------------------------------------------------
// (6) BUBBLE SORT REKURSIF
// JUDUL     : bubbleSortRekursif
// KAMUS     : i, swapCount, temp
// DISKRIPSI :
//   - Lakukan 1 kali "pass" bubble (dorong nilai terbesar ke ujung)
//   - Lalu rekursif untuk ukuran n-1
//   Basis: n <= 1 -> selesai
//   Return: jumlah swap total (untuk bukti proses terjadi)
// ------------------------------------------------------------
int bubbleSortRekursif(int arr[], int n) {
    int i = 0;
    int swapCount = 0;
    int temp;

    if (n <= 1) return 0;

    // 1 pass bubble (pakai while, tidak pakai for)
    while (i < n - 1) {
        if (arr[i] > arr[i + 1]) {
            temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
            swapCount++;
        }
        i++;
    }

    // rekursif untuk sisa (n-1)
    return swapCount + bubbleSortRekursif(arr, n - 1);
}

// ============================================================
// MAIN (menu simulasi)
// ============================================================
int main() {
    int pilihan;

    do {
        cout << "\n================= MENU REKURSIF =================\n";
        cout << "1. Faktorial (n!)\n";
        cout << "2. Penjumlahan 2 bilangan (A + B)\n";
        cout << "3. Perkalian 2 bilangan (A * B)\n";
        cout << "4. Penjumlahan 1..n\n";
        cout << "5. Mencari MAX dari Array\n";
        cout << "6. Bubble Sort (rekursif)\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            // ---------------------------
            // JUDUL     : Simulasi Faktorial
            // KAMUS     : n
            // DISKRIPSI : input n, tampilkan faktorial(n)
            // ---------------------------
            int n;
            do {
                cout << "Masukkan n (0..20 disarankan): ";
                cin >> n;
            } while (n < 0);

            cout << n << "! = " << faktorial(n) << "\n";
        }
        else if (pilihan == 2) {
            // ---------------------------
            // JUDUL     : Simulasi A + B
            // KAMUS     : A, B
            // DISKRIPSI : input A,B tampilkan tambah(A,B)
            // ---------------------------
            int A, B;
            cout << "Masukkan A: "; cin >> A;
            cout << "Masukkan B: "; cin >> B;

            cout << "A + B = " << tambah(A, B) << "\n";
        }
        else if (pilihan == 3) {
            // ---------------------------
            // JUDUL     : Simulasi A * B
            // KAMUS     : A, B
            // DISKRIPSI : input A,B tampilkan kali(A,B)
            // ---------------------------
            int A, B;
            cout << "Masukkan A: "; cin >> A;
            cout << "Masukkan B: "; cin >> B;

            cout << "A * B = " << kali(A, B) << "\n";
        }
        else if (pilihan == 4) {
            // ---------------------------
            // JUDUL     : Simulasi jumlah 1..n
            // KAMUS     : n
            // DISKRIPSI : input n, tampilkan jumlah1SampaiN(n)
            // ---------------------------
            int n;
            do {
                cout << "Masukkan n (>=1): ";
                cin >> n;
            } while (n < 1);

            cout << "Jumlah 1..n = " << jumlah1SampaiN(n) << "\n";
        }
        else if (pilihan == 5) {
            // ---------------------------
            // JUDUL     : Simulasi MAX Array
            // KAMUS     : n, arr[], i
            // DISKRIPSI : input n dan elemen array, tampilkan nilai max
            // ---------------------------
            int arr[MAX];
            int n, i;

            do {
                cout << "Masukkan jumlah data (1..20): ";
                cin >> n;
            } while (n < 1 || n > 20);

            i = 0;
            do {
                cout << "arr[" << i << "] = ";
                cin >> arr[i];
                i++;
            } while (i < n);

            tampilArray(arr, n);
            cout << "Nilai MAX = " << maxArray(arr, n) << "\n";
        }
        else if (pilihan == 6) {
            // ---------------------------
            // JUDUL     : Simulasi Bubble Sort Rekursif
            // KAMUS     : n, arr[], i, swapTotal
            // DISKRIPSI : input n dan elemen array, sort rekursif, tampil hasil
            // ---------------------------
            int arr[MAX];
            int n, i;

            do {
                cout << "Masukkan jumlah data (1..20): ";
                cin >> n;
            } while (n < 1 || n > 20);

            i = 0;
            do {
                cout << "arr[" << i << "] = ";
                cin >> arr[i];
                i++;
            } while (i < n);

            cout << "\nSebelum sort:\n";
            tampilArray(arr, n);

            int swapTotal = bubbleSortRekursif(arr, n);

            cout << "\nSesudah sort (ascending):\n";
            tampilArray(arr, n);
            cout << "Total swap = " << swapTotal << "\n";
        }

    } while (pilihan != 0);

    cout << "Program selesai.\n";
    return 0;
}
