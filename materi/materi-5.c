#include <stdio.h>

int main() {

    /*
        PERCABANGAN IF ELSE
    */

    // Deklarasi variabel untuk menyimpan usia
    int usia;

    // Meminta pengguna memasukkan usia
    printf("Masukkan usia Anda: ");
    scanf("%d", &usia);

    // Percabangan if-else digunakan untuk menentukan
    // perintah yang dijalankan berdasarkan kondisi tertentu.

    if (usia < 13) {

        // Jika usia kurang dari 13 tahun
        printf("Kategori: Anak-anak\n");

    } else if (usia < 18) {

        // Jika usia 13 sampai 17 tahun
        printf("Kategori: Remaja\n");

    } else if (usia < 60) {

        // Jika usia 18 sampai 59 tahun
        printf("Kategori: Dewasa\n");

    } else {

        // Jika usia 60 tahun atau lebih
        printf("Kategori: Lansia\n");

    }

    return 0;
}