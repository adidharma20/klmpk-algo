#include <stdio.h>

int main() {
    // Variable bilangan (n) dengan tipe data integer (bilangan bulat)
    int n;

    // Input bilangan n
    scanf("%d", &n);

    // Cek apakah bilangan n valid
    if (n < 1 || n > 10000) {
        // Jika tidak, tampilkan pesan
        printf("Bilangan tidak valid\n");
        return 1;
    } else {
        // Jika iya, cetak tabel perkalian
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }
    }

    // Selesai
    return 0;
}