#include <stdio.h>

int main() {

    /*
        FORMAT SPECIFIER:

        %d  = Menerima input bilangan bulat (int).
        %f  = Menerima input bilangan desimal (float).
        %lf = Menerima input bilangan desimal (double).
        %c  = Menerima input satu karakter (char).
        %s  = Menerima input berupa teks (string).

        CATATAN PENTING:

        1. Fungsi scanf() digunakan untuk menerima input pengguna.
        2. Simbol & digunakan untuk memberikan alamat memori variabel.
        3. Pada tipe data string berupa array karakter, penggunaan
        scanf("%s", nama) tidak memerlukan simbol &.
        4. Format specifier harus sesuai dengan tipe data variabel.
    */

    // Tanpa simbol &, bahasa C akan mengirimkan salinan isi (nilai) dari variabel tersebut ke dalam fungsi (pass-by-value), bukan alamat atau referensi tempat variabel itu disimpan.

    // Deklarasi variabel dengan tipe data berbeda
    int umur;
    float tinggi;
    char jenis_kelamin;

    // Input data integer (bilangan bulat)
    printf("Masukkan umur: ");
    scanf("%d", &umur);

    // Input data float (bilangan desimal)
    printf("Masukkan tinggi badan: ");
    scanf("%f", &tinggi);

    // Input data char (satu karakter)
    printf("Masukkan jenis kelamin (L/P): ");
    scanf(" %c", &jenis_kelamin);

    // Menampilkan seluruh data yang telah dimasukkan
    printf("\n===== DATA PENGGUNA =====\n");
    printf("Umur          : %d tahun\n", umur);
    printf("Tinggi badan  : %.2f cm\n", tinggi);
    printf("Jenis kelamin : %c\n", jenis_kelamin);

    return 0;
}