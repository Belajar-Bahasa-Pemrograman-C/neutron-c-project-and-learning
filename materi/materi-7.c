/*
    ATURAN DASAR SINTAKS BAHASA C

    Dalam bahasa C, penulisan kode program harus mengikuti
    aturan sintaks agar dapat dikompilasi dan dijalankan
    dengan benar.

    Aturan yang perlu diperhatikan:
    1. Penggunaan tanda titik koma (;).
    2. Penggunaan huruf besar dan kecil (case-sensitive).
    3. Penggunaan tanda kurung kurawal ({ }).
    4. Aturan penamaan variabel.
*/

#include <stdio.h>

int main()
{

    // =================================================
    // 1. ATURAN PENGGUNAAN TITIK KOMA (;)
    // =================================================

    // BENAR: Setiap deklarasi variabel diakhiri titik koma.
    int umur = 17;

    // BENAR: Perintah printf() diakhiri titik koma.
    printf("Umur: %d tahun\n", umur);

    // BENAR: Pemberian nilai variabel diakhiri titik koma.
    umur = 18;

    // SALAH: Tidak menggunakan titik koma.
    // int nilai = 90

    // Akibat: Compiler menghasilkan syntax error
    // karena pernyataan deklarasi belum diakhiri.

    // =================================================
    // 2. ATURAN HURUF BESAR DAN KECIL (CASE-SENSITIVE)
    // =================================================

    // Bahasa C membedakan huruf besar dan huruf kecil.
    // Nama variabel berikut dianggap berbeda.

    int nilai = 90;
    int nilai = 90;
    int Nilai = 80;
    int NILAI = 70;

    // Ketiga variabel tersebut memiliki nama berbeda.
    printf("nilai = %d\n", nilai);
    printf("Nilai = %d\n", Nilai);
    printf("NILAI = %d\n", NILAI);

    // SALAH: Menuliskan nama variabel dengan huruf berbeda
    // dari deklarasinya dapat menyebabkan error.
    // printf("%d", nIlai);

    // =================================================
    // 3. ATURAN PENGGUNAAN KURUNG KURAWAL ({ })
    // =================================================

    // Kurung kurawal digunakan untuk membatasi blok kode.
    // Setiap kurung kurawal pembuka harus memiliki
    // pasangan kurung kurawal penutup.

    if (umur >= 17)
    {

        // Perintah dijalankan jika kondisi bernilai TRUE.
        printf("Usia memenuhi syarat.\n");
    }
    else
    {

        // Perintah dijalankan jika kondisi bernilai FALSE.
        printf("Usia belum memenuhi syarat.\n");
    }

    // SALAH:
    // if (umur >= 17) {
    //     printf("Usia memenuhi syarat.");
    //
    // Akibat: Kurung kurawal penutup tidak tersedia.

    // =================================================
    // 4. ATURAN PENAMAAN VARIABEL
    // =================================================

    // BENAR: Nama variabel diawali huruf.
    int jumlahSiswa = 30;

    // BENAR: Nama variabel boleh diawali garis bawah.
    int _nilai = 85;

    // BENAR: Nama variabel boleh mengandung angka,
    // tetapi tidak boleh diawali angka.
    int nilai1 = 90;

    // BENAR: Menggunakan camelCase.
    int tinggiBadan = 170;

    // SALAH: Nama variabel tidak boleh diawali angka.
    // int 1nilai = 90;

    // SALAH: Nama variabel tidak boleh mengandung spasi.
    // int nilai siswa = 90;

    // SALAH: Nama variabel tidak boleh menggunakan
    // tanda minus (-).
    // int nilai-akhir = 90;

    // SALAH: Nama variabel tidak boleh menggunakan
    // kata kunci (keyword) bahasa C.
    // int int = 100;

    printf("Jumlah siswa: %d\n", jumlahSiswa);
    printf("Nilai: %d\n", _nilai);
    printf("Nilai 1: %d\n", nilai1);
    printf("Tinggi badan: %d cm\n", tinggiBadan);

    return 0;
}