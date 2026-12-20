#include <stdio.h>

int main() {
    int pilihan;

    printf("=========================\n");
    printf("   Mesin Pemotong Rumput\n");
    printf("=========================\n");
    printf("Pilih menu:\n");
    printf("1. Nyalakan Mesin\n");
    printf("2. Pilih Mode Pemotongan\n");
    printf("3. Atur Kecepatan\n");
    printf("4. Matikan Mesin\n");
    printf("=========================\n");

    printf("Masukkan pilihan (1-4): ");
    scanf("%d", &pilihan);

    switch (pilihan) {
        case 1:
            printf("Mesin dinyalakan. Siap untuk digunakan!\n");
            break;

        case 2: {
            int mode;

            printf("Pilih Mode Pemotongan:\n");
            printf(" 1. Mode Pendek\n");
            printf(" 2. Mode Sedang\n");
            printf(" 3. Mode Panjang\n");

            printf("Masukkan pilihan mode (1-3): ");
            scanf("%d", &mode);

            switch (mode) {
                case 1:
                    printf("Mode Pemotongan Pendek dipilih.\n");
                    break;

                case 2:
                    printf("Mode Pemotongan Sedang dipilih.\n");
                    break;

                case 3:
                    printf("Mode Pemotongan Panjang dipilih.\n");
                    break;

                default:
                    printf("Mode tidak valid. Silakan coba lagi.\n");
                    break;
            }
            break;
        }

        case 3: {
            int kecepatan;

            printf("Atur Kecepatan Mesin:\n");
            printf(" 1. Kecepatan Rendah\n");
            printf(" 2. Kecepatan Sedang\n");
            printf(" 3. Kecepatan Tinggi\n");

            printf("Masukkan pilihan kecepatan (1-3): ");
            scanf("%d", &kecepatan);

            switch (kecepatan) {
                case 1:
                    printf("Kecepatan Rendah dipilih.\n");
                    break;

                case 2:
                    printf("Kecepatan Sedang dipilih.\n");
                    break;

                case 3:
                    printf("Kecepatan Tinggi dipilih.\n");
                    break;

                default:
                    printf("Kecepatan tidak valid. Silakan coba lagi.\n");
                    break;
            }
            break;
        }

        case 4:
            printf("Mesin dimatikan. Terima kasih telah menggunakan mesin pemotong rumput.\n");
            break;

        default:
            printf("Pilihan tidak valid. Silakan coba lagi.\n");
            break;
    }

    return 0;
}