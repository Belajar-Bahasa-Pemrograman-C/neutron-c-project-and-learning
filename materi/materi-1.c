#include <stdio.h>

int main()
{

    /*
        PENGENALAN LIBRARY
    */

    // Memanggil library stdio.h
    // #include digunakan untuk menyertakan library ke dalam program C.
    // stdio.h (Standard Input Output) merupakan library standar
    // yang menyediakan fungsi untuk proses input dan output.

    // Contoh fungsi yang tersedia dalam stdio.h:
    // printf() : Menampilkan output ke layar.
    // scanf()  : Menerima input dari pengguna.
    // getchar(): Membaca satu karakter dari keyboard.
    // putchar(): Menampilkan satu karakter ke layar.

    // Tanpa menyertakan stdio.h, program tidak memiliki
    // deklarasi standar untuk fungsi printf().
    // Akibatnya, compiler dapat memberikan peringatan
    // atau kesalahan saat proses kompilasi.

    // Menggunakan printf() untuk menampilkan teks ke layar
    printf("Selamat Belajar Bahasa C!\n");

    // Menggunakan printf() untuk menampilkan angka
    printf("Tahun Ajaran 2026/2027\n");

    // jika program selesai / berhasil return 0
    return 0;
}

// int main() {

//     printf("Halo Dunia!");

//     return 0;
// }