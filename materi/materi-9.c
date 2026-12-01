#include <stdio.h>

int main() {

    // =================================================
    // 1. TIPE DATA INTEGER (int)
    // =================================================

    // int digunakan untuk menyimpan bilangan bulat.
    // Contoh: 10, 25, 100, -5, dan 0.

    int umur = 17;
    int jumlahSiswa = 30;

    // %d digunakan untuk menampilkan nilai bertipe int.
    printf("Umur: %d tahun\n", umur);
    printf("Jumlah siswa: %d orang\n", jumlahSiswa);


    // =================================================
    // 2. TIPE DATA FLOAT (float)
    // =================================================

    // float digunakan untuk menyimpan bilangan desimal.
    // Contoh: 3.14, 12.5, dan 75.25.

    float tinggi = 165.5;
    float beratBadan = 55.75;

    // %f digunakan untuk menampilkan nilai bertipe float.
    // %.2f berarti menampilkan 2 angka di belakang koma.
    printf("Tinggi badan: %.2f cm\n", tinggi);
    printf("Berat badan: %.2f kg\n", beratBadan);


    // =================================================
    // 3. TIPE DATA CHAR (char)
    // =================================================

    // char digunakan untuk menyimpan satu karakter.
    // Karakter ditulis menggunakan tanda petik tunggal (' ').
    // Contoh: 'A', 'B', 'C', dan '1'.

    char kelas = 'A';
    char jenisKelamin = 'L';

    // %c digunakan untuk menampilkan nilai bertipe char.
    printf("Kelas: %c\n", kelas);
    printf("Jenis kelamin: %c\n", jenisKelamin);


    // =================================================
    // 4. TIPE DATA DOUBLE (double)
    // =================================================

    // double digunakan untuk menyimpan bilangan desimal
    // dengan tingkat presisi lebih tinggi dibandingkan float.

    double pi = 3.141592653589793;
    double jarak = 12345.678901;

    // %lf digunakan untuk menerima input double dengan scanf.
    // Untuk printf, %f digunakan untuk menampilkan double.
    printf("Nilai PI: %.15f\n", pi);
    printf("Jarak: %.6f meter\n", jarak);


    return 0;
}