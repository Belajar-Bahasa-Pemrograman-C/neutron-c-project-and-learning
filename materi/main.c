// =====================================================
// STRUKTUR DASAR PROGRAM BAHASA C
// =====================================================

// 1. #include
// Digunakan untuk menyertakan library ke dalam program.
// Library menyediakan fungsi-fungsi yang dapat digunakan.

// 2. <stdio.h>
// Merupakan library Standard Input Output.
// Digunakan untuk fungsi input dan output seperti printf()
// dan scanf().

#include <stdio.h>

// 3. int main()
// Merupakan fungsi utama (main function) dalam program C.
// Program mulai menjalankan instruksi dari fungsi main().
// int menunjukkan bahwa fungsi main() mengembalikan nilai
// berupa bilangan bulat (integer).

int main()
{

    // 4. TANDA KURUNG KURAWAL { }
    // Kurung kurawal pembuka { menandai awal blok program.
    // Kurung kurawal penutup } menandai akhir blok program.
    // Semua perintah di dalam fungsi main() ditulis
    // di antara kedua tanda kurung kurawal tersebut.

    // 5. printf()
    // Digunakan untuk menampilkan teks ke layar.
    printf("Halo, Selamat Belajar Bahasa C!\n");

    printf("Ini adalah struktur dasar program C.\n");

    // 6. return 0
    // Digunakan untuk mengakhiri fungsi main().
    // Nilai 0 menunjukkan program berakhir dengan sukses.
    return 0;

} // Akhir dari fungsi main()