#include <stdio.h>

int main() {

    // =================================================
    // 1. ARRAY
    // =================================================

    // Array merupakan kumpulan data dengan tipe data
    // yang sama dan disimpan dalam satu variabel.
    //
    // Array digunakan untuk menyimpan banyak data
    // tanpa harus membuat variabel satu per satu.

    // Deklarasi array dengan 5 elemen bertipe integer.
    // null
    int nilai[5] = {80, 85, 90, 75, 95};
    // indeks / index = 0, 1, 2, 3, 4

    // Menampilkan seluruh isi array.
    printf("===== DATA NILAI SISWA =====\n");

    printf("Nilai ke-1: %d\n", nilai[0]);
    printf("Nilai ke-2: %d\n", nilai[1]);
    printf("Nilai ke-3: %d\n", nilai[2]);
    printf("Nilai ke-4: %d\n", nilai[3]);
    printf("Nilai ke-5: %d\n", nilai[4]);

    // CATATAN:
    // Array dengan 5 elemen memiliki indeks 0 sampai 4.
    // Indeks array selalu dimulai dari angka 0.


    // =================================================
    // 2. INDEKS ARRAY
    // =================================================

    // Indeks merupakan nomor posisi setiap elemen array.
    //
    // Contoh:
    // nilai[0] = 80
    // nilai[1] = 85
    // nilai[2] = 90
    // nilai[3] = 75
    // nilai[4] = 95

    // Mengubah nilai pada indeks ke-2.
    nilai[2] = 100;

    printf("\nNilai setelah diubah: %d\n", nilai[2]);


    // =================================================
    // 3. PERULANGAN PADA ARRAY
    // =================================================

    // Perulangan for digunakan untuk mengakses
    // seluruh elemen array secara otomatis.

    printf("\n===== SELURUH NILAI =====\n");

    for (int i = 0; i < 5; i++) {

        // i merupakan indeks array.
        printf("Indeks %d = %d\n", i, nilai[i]);

    }

    return 0;
}