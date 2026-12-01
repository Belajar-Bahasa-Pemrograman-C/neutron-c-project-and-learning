#include <stdio.h>

int main() {

    // =================================================
    // 1. OPERATOR ARITMATIKA
    // =================================================

    // Operator aritmatika digunakan untuk melakukan
    // operasi perhitungan matematika.

    int angka1 = 10;
    int angka2 = 5;

    // Operator penjumlahan (+)
    int tambah = angka1 + angka2;

    // Operator pengurangan (-)
    int kurang = angka1 - angka2;

    // Operator perkalian (*)
    int kali = angka1 * angka2;

    // Operator pembagian (/)
    int bagi = angka1 / angka2;

    // Operator modulus (%)
    // Digunakan untuk mendapatkan sisa hasil pembagian.
    int modulus = angka1 % angka2;

    // Menampilkan hasil operasi aritmatika.
    printf("===== OPERATOR ARITMATIKA =====\n");

    printf("Penjumlahan : %d\n", tambah);
    printf("Pengurangan : %d\n", kurang);
    printf("Perkalian   : %d\n", kali);
    printf("Pembagian   : %d\n", bagi);
    printf("Modulus     : %d\n", modulus);


    // =================================================
    // 2. OPERATOR PERBANDINGAN
    // =================================================

    // Operator perbandingan digunakan untuk membandingkan
    // dua nilai dan menghasilkan nilai TRUE (1) atau FALSE (0).

    int nilai1 = 80;
    int nilai2 = 75;

    printf("\n===== OPERATOR PERBANDINGAN =====\n");

    // Sama dengan (==)
    printf("80 == 75 : %d\n", nilai1 == nilai2);

    // Tidak sama dengan (!=)
    printf("80 != 75 : %d\n", nilai1 != nilai2);

    // Lebih besar dari (>)
    printf("80 > 75  : %d\n", nilai1 > nilai2);

    // Lebih kecil dari (<)
    printf("80 < 75  : %d\n", nilai1 < nilai2);

    // Lebih besar atau sama dengan (>=)
    printf("80 >= 75 : %d\n", nilai1 >= nilai2);

    // Lebih kecil atau sama dengan (<=)
    printf("80 <= 75 : %d\n", nilai1 <= nilai2);

    return 0;
}