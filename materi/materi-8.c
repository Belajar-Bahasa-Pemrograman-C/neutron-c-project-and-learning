#include <stdio.h>

int main()
{

    // =================================================
    // 1. VARIABEL
    // =================================================

    // Variabel merupakan tempat untuk menyimpan data
    // yang nilainya dapat berubah selama program berjalan.

    // Deklarasi variabel bertipe integer.
    int umur = 17;

    // Menampilkan nilai variabel.
    printf("Umur awal: %d\n", umur);

    // Mengubah nilai variabel dari 17 menjadi 18.
    umur = 18;

    // Menampilkan nilai setelah diubah.
    printf("Umur setelah diubah: %d\n", umur);

    // =================================================
    // 2. KONSTANTA MENGGUNAKAN const
    // =================================================

    // Konstanta merupakan tempat untuk menyimpan data
    // yang nilainya tidak dapat diubah setelah diinisialisasi.

    // const digunakan untuk membuat variabel konstan.
    const float PI = 3.14;

    // Menampilkan nilai konstanta.
    printf("Nilai PI: %.2f\n", PI);

    // SALAH:
    // PI = 3.14159;

    // Perintah di atas akan menghasilkan error karena
    // nilai konstanta PI tidak boleh diubah.

    // =================================================
    // 3. KONSTANTA MENGGUNAKAN #define
    // =================================================

    // #define digunakan untuk membuat konstanta simbolik.
    // Penulisannya dilakukan sebelum fungsi main().

    return 0;
}