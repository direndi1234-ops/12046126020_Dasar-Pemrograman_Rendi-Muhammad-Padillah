/*
 * Program : Kalkulator Sederhana dengan Menu (Tantangan 2)
 * Nama    : RENDI MUHAMMAD PADILLAH
 * NIM     : 12046126020
 * Deskripsi: Menggunakan if-else if dengan operator logika AND
 */
#include <stdio.h>
 
int main() {
    int pilihan;
    float a, b, hasil;
 
    printf("=== KALKULATOR SI ===\n");
    printf("1. Penjumlahan\n");
    printf("2. Pengurangan\n");
    printf("3. Perkalian\n");
    printf("4. Pembagian\n");
    printf("Pilih operasi (1-4): ");
    scanf("%d", &pilihan);
 
    // Menu di luar 1-4 langsung ditolak sebelum meminta bilangan
    if (pilihan < 1 || pilihan > 4) {
        printf("\nERROR: Pilihan menu tidak valid!\n");
        return 1;
    }
 
    printf("Masukkan bilangan pertama: ");
    scanf("%f", &a);
    printf("Masukkan bilangan kedua  : ");
    scanf("%f", &b);
 
    switch (pilihan) {
        case 1:
            hasil = a + b;
            printf("\nHasil: %.2f + %.2f = %.2f\n", a, b, hasil);
            break;
        case 2:
            hasil = a - b;
            printf("\nHasil: %.2f - %.2f = %.2f\n", a, b, hasil);
            break;
        case 3:
            hasil = a * b;
            printf("\nHasil: %.2f x %.2f = %.2f\n", a, b, hasil);
            break;
        case 4:
            if (b == 0) {
                printf("\nERROR: Tidak bisa dibagi nol!\n");
            } else {
                hasil = a / b;
                printf("\nHasil: %.2f / %.2f = %.2f\n", a, b, hasil);
            }
            break;
    }
 
    return 0;
}
