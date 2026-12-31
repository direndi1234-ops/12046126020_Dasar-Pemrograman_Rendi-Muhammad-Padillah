/*
 * Program : Sistem Klasifikasi BMI (Tantangan 1)
* Nama    : RENDI MUHAMMAD PADILLAH
 * NIM     : 12046126020
 * Deskripsi: Menggunakan if-else if dengan operator logika AND
 */
#include <stdio.h>
 
int main() {
    float berat, tinggi, bmi;
 
    printf("=== SISTEM KLASIFIKASI BMI ===\n");
    printf("Masukkan Berat Badan (kg)  : ");
    scanf("%f", &berat);
    printf("Masukkan Tinggi Badan (m)  : ");
    scanf("%f", &tinggi);
 
    // Validasi: berat dan tinggi harus positif (hindari pembagian dengan nol)
    if (berat <= 0 || tinggi <= 0) {
        printf("\nERROR: Berat dan tinggi badan harus lebih dari 0!\n");
        return 1;
    }
 
    bmi = berat / (tinggi * tinggi);
 
    printf("\n==================================\n");
    printf("BMI      : %.2f\n", bmi);
 
    // Dicek dari yang terendah
    if (bmi < 18.5) {
        printf("Kategori : Berat Badan Kurang\n");
    } else if (bmi < 25.0) {
        printf("Kategori : Berat Badan Normal\n");
    } else if (bmi < 30.0) {
        printf("Kategori : Berat Badan Berlebih\n");
    } else {
        printf("Kategori : Obesitas\n");
    }
    printf("==================================\n");
 
    return 0;
}
