#include <stdio.h>
#include <string.h>

int main() {  
    char hari[5][20];
    int menit[5];
    char temp_hari[20];
    int temp_menit;
    int i, j, total = 0;

    printf("=== CATATAN DURASI OLAHRAGA (5 HARI) ===\n");
    for (i = 0; i < 5; i++) {
        printf("Nama hari ke-%d: ", i + 1);
        scanf("%19s", hari[i]);
        printf("Durasi olahraga (menit): ");
        scanf("%d", &menit[i]);
        total += menit[i];
    }

    printf("\nSebelum diurutkan:\n");
    for (i = 0; i < 5; i++) {
        printf("  %d. %s - %d menit\n", i + 1, hari[i], menit[i]);
    }

    for (i = 0; i < 5 - 1; i++) {
        for (j = 0; j < 5 - 1 - i; j++) {
            if (menit[j] > menit[j + 1]) {
                temp_menit = menit[j];
                menit[j] = menit[j + 1];
                menit[j + 1] = temp_menit;

                strcpy(temp_hari, hari[j]);
                strcpy(hari[j], hari[j + 1]);
                strcpy(hari[j + 1], temp_hari);
            }
        }
    }

    printf("\nSesudah diurutkan (singkat -> lama):\n");
    for (i = 0; i < 5; i++) {
        printf("  %d. %s - %d menit\n", i + 1, hari[i], menit[i]);
    }

    printf("\nTotal olahraga: %d menit (Rata-rata: %.1f menit/hari)\n", total, total / 5.0);
    return 0;
}