#include <stdio.h>

int main() {
    int pilihan;

    printf("========================\n");
    printf("   Mesin Vending Sederhana\n");
    printf("========================\n");
    printf("Pilih produk:\n");
    printf("1. Kopi      - Rp 5.000\n");
    printf("2. Teh       - Rp 4.000\n");
    printf("3. Coklat    - Rp 6.000\n");
    printf("4. Air Mineral - Rp 3.000\n");
    printf("========================\n");

    printf("Masukkan pilihan (1-4): ");
    scanf("%d", &pilihan);

    switch (pilihan) {
        case 1:
            printf("Anda memilih Kopi. Harga: Rp 5.000\n");
            break;

        case 2:
            printf("Anda memilih Teh. Harga: Rp 4.000\n");
            break;

        case 3:
            printf("Anda memilih Coklat. Harga: Rp 6.000\n");
            break;

        case 4:
            printf("Anda memilih Air Mineral. Harga: Rp 3.000\n");
            break;

        default:
            printf("Pilihan tidak valid. Silakan coba lagi.\n");
            break;
    }

    printf("Terima kasih telah menggunakan mesin vending kami!\n");

    return 0;
}