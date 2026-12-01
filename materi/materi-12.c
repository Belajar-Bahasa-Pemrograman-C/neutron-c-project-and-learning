#include <stdio.h>

int main() {
    int nilai = 85;

    // =====================================================
    // 1. PERCABANGAN IF
    // =====================================================
    // Fungsi:
    // Menjalankan perintah jika kondisi bernilai benar (true).
    // Jika kondisi salah (false), perintah akan dilewati.

    if (nilai >= 75) {
        printf("Selamat, Anda lulus!\n");
    }


    // =====================================================
    // 2. PERCABANGAN IF-ELSE
    // =====================================================
    // Fungsi:
    // Memilih satu dari dua kemungkinan perintah.
    // Jika kondisi benar, bagian if dijalankan.
    // Jika kondisi salah, bagian else dijalankan.

    if (nilai >= 75) {
        printf("Nilai Anda memenuhi KKM.\n");
    } else {
        printf("Nilai Anda belum memenuhi KKM.\n");
    }


    // =====================================================
    // 3. PERCABANGAN ELSE IF
    // =====================================================
    // Fungsi:
    // Memeriksa beberapa kondisi secara berurutan.
    // Program menjalankan perintah pada kondisi pertama
    // yang bernilai benar.

    if (nilai >= 90) {
        printf("Predikat: A\n");
    } else if (nilai >= 80) {
        printf("Predikat: B\n");
    } else if (nilai >= 70) {
        printf("Predikat: C\n");
    } else {
        printf("Predikat: D\n");
    }


    // =====================================================
    // 4. PERCABANGAN SWITCH-CASE
    // =====================================================
    // Fungsi:
    // Memilih perintah berdasarkan nilai dari sebuah variabel.
    // Cocok digunakan ketika terdapat beberapa pilihan nilai
    // yang sudah ditentukan.
    //
    // break berfungsi menghentikan proses switch agar
    // program tidak melanjutkan ke case berikutnya.
    //
    // default dijalankan jika tidak ada case yang cocok.

    int pilihan = 2;

    switch (pilihan) {
        case 1:
            printf("Anda memilih menu 1.\n");
            break;

        case 2:
            printf("Anda memilih menu 2.\n");
            break;

        case 3:
            printf("Anda memilih menu 3.\n");
            break;

        default:
            printf("Pilihan tidak tersedia.\n");
    }

    return 0;
}


// =========================================================
// RINGKASAN FUNGSI PERNYATAAN PERCABANGAN
// =========================================================
//
// 1. if
//    Digunakan untuk menjalankan perintah jika satu kondisi
//    bernilai benar.
//
// 2. if-else
//    Digunakan untuk memilih antara dua kemungkinan perintah.
//
// 3. else if
//    Digunakan untuk memeriksa beberapa kondisi secara berurutan.
//
// 4. else
//    Digunakan sebagai pilihan terakhir jika semua kondisi
//    sebelumnya bernilai salah.
//
// 5. switch-case
//    Digunakan untuk memilih perintah berdasarkan nilai tertentu
//    dari sebuah variabel.
//
// 6. break
//    Digunakan untuk menghentikan proses pada switch-case.
//
// 7. default
//    Digunakan sebagai pilihan ketika tidak ada case yang sesuai.
//
// CATATAN:
// else tidak berdiri sendiri. Else merupakan bagian dari
// struktur if-else atau rangkaian if-else if-else.