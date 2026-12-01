#include <stdio.h>

int main() {

    // =====================================================
    // 1. PERULANGAN FOR
    // =====================================================
    // Karakteristik:
    // - Digunakan ketika jumlah pengulangan sudah diketahui.
    // - Memiliki tiga bagian utama:
    //   1. Inisialisasi: menentukan nilai awal variabel.
    //   2. Kondisi: menentukan apakah perulangan dilanjutkan.
    //   3. Increment/decrement: menambah atau mengurangi nilai.
    //
    // Bentuk umum:
    // for (inisialisasi; kondisi; perubahan_nilai) {
    //     perintah;
    // }

    printf("Perulangan FOR:\n");

    for (int i = 1; i <= 5; i++) {
        printf("Perulangan ke-%d\n", i);
    }


    // =====================================================
    // 2. PERULANGAN WHILE
    // =====================================================
    // Karakteristik:
    // - Kondisi diperiksa terlebih dahulu sebelum perintah dijalankan.
    // - Jika kondisi benar (true), perulangan dijalankan.
    // - Jika kondisi salah (false), perulangan dihentikan.
    // - Bisa tidak dijalankan sama sekali jika kondisi awal salah.
    //
    // Bentuk umum:
    // while (kondisi) {
    //     perintah;
    // }

    printf("\nPerulangan WHILE:\n");

    int angka = 1;

    while (angka <= 5) {
        printf("Angka ke-%d\n", angka);
        angka++; // Menambah nilai angka agar perulangan berhenti.
    }


    // =====================================================
    // 3. PERULANGAN DO-WHILE
    // =====================================================
    // Karakteristik:
    // - Perintah dijalankan terlebih dahulu.
    // - Kondisi diperiksa setelah perintah dijalankan.
    // - Perintah minimal dijalankan satu kali.
    // - Tetap dijalankan satu kali meskipun kondisi awal salah.
    //
    // Bentuk umum:
    // do {
    //     perintah;
    // } while (kondisi);

    printf("\nPerulangan DO-WHILE:\n");

    int nomor = 1;

    do {
        printf("Nomor ke-%d\n", nomor);
        nomor++;
    } while (nomor <= 5);


    return 0;
}


// =========================================================
// RINGKASAN PERBEDAAN PERULANGAN
// =========================================================
//
// 1. FOR
//    - Cocok jika jumlah pengulangan sudah diketahui.
//    - Inisialisasi, kondisi, dan perubahan nilai ditulis
//      dalam satu bagian.
//
// 2. WHILE
//    - Kondisi diperiksa sebelum perintah dijalankan.
//    - Bisa tidak dijalankan jika kondisi awal salah.
//
// 3. DO-WHILE
//    - Perintah dijalankan sebelum kondisi diperiksa.
//    - Minimal dijalankan satu kali.
//
// =========================================================
// CONTOH PENERAPAN DALAM KEHIDUPAN SEHARI-HARI
// =========================================================
//
// FOR:
// Menghitung 10 siswa yang mengikuti ujian.
//
// WHILE:
// Mengulang proses selama jumlah percobaan masih tersedia.
//
// DO-WHILE:
// Menampilkan menu program minimal satu kali, kemudian
// mengulangnya jika pengguna ingin melanjutkan.
//
// CATATAN PENTING:
// Pastikan nilai variabel yang digunakan dalam kondisi
// mengalami perubahan agar perulangan dapat berhenti.
// Jika tidak, program dapat mengalami infinite loop
// (perulangan tanpa akhir).