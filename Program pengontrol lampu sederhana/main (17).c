#include <stdio.h>

int main() {
    int pilihan;
    int lampu1 = 0; // Status Lampu 1 (0 = Mati, 1 = Nyala)
    int lampu2 = 0; // Status Lampu 2 (0 = Mati, 1 = Nyala)
    int lampu3 = 0; // Status Lampu 3 (0 = Mati, 1 = Nyala)

    do {
        printf("\n==============================\n");
        printf("      Pengontrol Lampu\n");
        printf("==============================\n");

        printf("Status Lampu:\n");
        printf(" Lampu 1: %s\n", lampu1 ? "Nyala" : "Mati");
        printf(" Lampu 2: %s\n", lampu2 ? "Nyala" : "Mati");
        printf(" Lampu 3: %s\n", lampu3 ? "Nyala" : "Mati");

        printf("==============================\n");
        printf("Menu:\n");
        printf("1. Nyalakan Lampu 1\n");
        printf("2. Matikan Lampu 1\n");
        printf("3. Nyalakan Lampu 2\n");
        printf("4. Matikan Lampu 2\n");
        printf("5. Nyalakan Lampu 3\n");
        printf("6. Matikan Lampu 3\n");
        printf("7. Keluar\n");
        printf("==============================\n");

        printf("Masukkan pilihan (1-7): ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                lampu1 = 1;
                printf("Lampu 1 dinyalakan.\n");
                break;

            case 2:
                lampu1 = 0;
                printf("Lampu 1 dimatikan.\n");
                break;

            case 3:
                lampu2 = 1;
                printf("Lampu 2 dinyalakan.\n");
                break;

            case 4:
                lampu2 = 0;
                printf("Lampu 2 dimatikan.\n");
                break;

            case 5:
                lampu3 = 1;
                printf("Lampu 3 dinyalakan.\n");
                break;

            case 6:
                lampu3 = 0;
                printf("Lampu 3 dimatikan.\n");
                break;

            case 7:
                printf("Keluar dari program.\n");
                break;

            default:
                printf("Pilihan tidak valid. Silakan coba lagi.\n");
        }

    } while (pilihan != 7);

    return 0;
}