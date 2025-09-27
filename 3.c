#include <stdio.h>

int main() {
    // Variable nilai awal (a) dan nilai akhir (b) dengan tipe data integer (bilangan bulat)
    int a;
    int b;
    // Variable nilai faktorial (c)
    int c = 0;

    //Input nilai awal dan akhir
    scanf("%d", &a);
    scanf("%d", &b);

    // Cek apakah nilai awal dan akhir valid
    if ((a < 1 || a > 999) || (b < 1 || b > 1000)) {
        // Jika tidak, tampilkan pesan
        printf("Nilai tidak valid\n");
        return 1;
    } else {
        // Jika iya, hitung dan tampilkan faktorial
        for (a; a <= b; a++) {
            c += a;
        }
        printf("%d", c);
    }

    // Selesai
    return 0;
}