#include <stdio.h>

int main()
{

    /*
        INPUT
    */

    // Deklarasi variabel untuk menyimpan input pengguna
    int umur;

    // Menampilkan instruksi kepada pengguna
    printf("Masukkan umur Anda: ");

    // scanf() digunakan untuk menerima masukan dari pengguna
    // dan menyimpannya ke dalam variabel umur.
    // %d merupakan format specifier untuk tipe data integer.
    // &umur menunjukkan alamat memori variabel umur.
    scanf("%d", &umur);

    // Menampilkan kembali nilai yang telah dimasukkan pengguna
    printf("Umur Anda adalah %d tahun\n", umur);

    return 0;
}