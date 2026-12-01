/*
    LIBRARY DALAM BAHASA C

    Library merupakan kumpulan fungsi siap pakai yang dapat
    digunakan untuk membantu proses pembuatan program.

    Untuk menggunakan fungsi dari suatu library, kita perlu
    menyertakan library tersebut menggunakan perintah #include.
*/

// 1. LIBRARY stdio.h (STANDARD INPUT OUTPUT)
// Digunakan untuk proses input dan output data.
// Contoh fungsi:
// printf() : Menampilkan data ke layar.
// scanf()  : Menerima input dari pengguna.
// getchar(): Membaca satu karakter.
// putchar(): Menampilkan satu karakter.

#include <stdio.h>

// 2. LIBRARY math.h (MATHEMATICAL)
// Digunakan untuk melakukan operasi matematika.
// Contoh fungsi:
// sqrt() : Menghitung akar kuadrat.
// pow()  : Menghitung perpangkatan.
// ceil() : Membulatkan angka ke atas.
// floor(): Membulatkan angka ke bawah.
// abs()  : Menghitung nilai absolut bilangan integer.

#include <math.h>

// 3. LIBRARY string.h (STRING MANIPULATION)
// Digunakan untuk mengolah atau memanipulasi teks (string).
// Contoh fungsi:
// strlen() : Menghitung panjang string.
// strcpy() : Menyalin string.
// strcat() : Menggabungkan string.
// strcmp() : Membandingkan dua string.

#include <string.h>

int main() {

    // Contoh penggunaan library stdio.h
    printf("Belajar Library Bahasa C\n");

    // Contoh penggunaan library math.h
    printf("Akar kuadrat dari 25 = %.2f\n", sqrt(25));
    printf("2 pangkat 3 = %.2f\n", pow(2, 3));

    // Contoh penggunaan library string.h
    char nama[30] = "Taufik";

    printf("Nama: %s\n", nama);
    printf("Panjang nama: %zu karakter\n", strlen(nama));

    return 0;
}