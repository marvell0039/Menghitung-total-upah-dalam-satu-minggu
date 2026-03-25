#include <stdio.h>

int main() {
    int jam_per_hari;
    float upah_per_jam, total_upah;

    printf("Masukkan jumlah jam kerja per hari: ");
    scanf("%d", &jam_per_hari);

    printf("Masukkan upah per jam: ");
    scanf("%f", &upah_per_jam);

    total_upah = jam_per_hari * upah_per_jam * 7;

    printf("Total upah dalam 1 minggu: Rp. %.2f\n", total_upah);
}