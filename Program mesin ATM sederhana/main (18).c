#include <stdio.h>

int main() {
    int pilihan;
    float saldo = 5000000;
    float jumlah;

    printf("================================\n");
    printf("         ATM BANK OBERON\n");
    printf("================================\n");
    printf("1. Cek Saldo\n");
    printf("2. Setor Tunai\n");
    printf("3. Tarik Tunai\n");
    printf("4. Keluar\n");
    printf("================================\n");

    printf("Masukkan pilihan (1-4): ");
    scanf("%d", &pilihan);

    switch (pilihan) {

        case 1:
            printf("\nSaldo Anda: Rp %.2f\n", saldo);
            break;

        case 2:
            printf("\nMasukkan jumlah setor: Rp ");
            scanf("%f", &jumlah);

            if (jumlah > 0) {
                saldo = saldo + jumlah;
                printf("Setor tunai berhasil!\n");
                printf("Saldo sekarang: Rp %.2f\n", saldo);
            } else {
                printf("Jumlah setor tidak valid!\n");
            }
            break;

        case 3:
            printf("\nMasukkan jumlah tarik: Rp ");
            scanf("%f", &jumlah);

            if (jumlah > 0 && jumlah <= saldo) {
                saldo = saldo - jumlah;
                printf("Penarikan berhasil!\n");
                printf("Saldo sekarang: Rp %.2f\n", saldo);
            } else {
                printf("Saldo tidak cukup atau jumlah tidak valid!\n");
            }
            break;

        case 4:
            printf("\nTerima kasih telah menggunakan ATM!\n");
            break;

        default:
            printf("\nPilihan tidak valid!\n");
            break;
    }

    return 0;
}