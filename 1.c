#include <stdio.h>

int main() {
    // Variable jarak (J) waktu (T) kecepatan (V) dengan tipe data float (bilangan desimal) 
    float j;
    float t;
    float v;

    // Input nilai jarak dan waktu
    scanf("%f", &j);
    scanf("%f", &t);

    // Cek apakah jarak dan waktu lebih besar dari 10000
    if (j > 10000 && t > 10000) {
        // Jika tidak, tampilkan pesan
        printf("Jarak dan waktu tidak boleh lebih besar dari 10000");
        return 1;
    } else {
        // Jika iya, hitung dan tampilkan kecepatan
        v = j/t;
        printf("%.3f", v);
    }

    // Selesai
    return 0;
}
