#include <stdio.h>
#include <string.h>

#define max_data 100

typedef struct{
    char nama_lokasi[50];
    char waktu[10];
    int kekuatan_sinyal;
} wifi_data;

wifi_data data_wifi[max_data];
int jumlah_data = 0;

void tampilkan_menu(void){
    printf("\n   === WIFI TIME ===  \n \n");
    printf("1. Tambah Data Wifi\n");
    printf("2. Tampilkan Semua Data\n");
    printf("3. Cari Data Berdasarkan Waktu\n");
    printf("4. Urutkan Kekuatan Sinyal\n");
    printf("5. Rekomendasi Lokasi Wifi\n");
    printf("6. Keluar\n");
}

int main(void){
    int pilihan;

    do{
        tampilkan_menu();
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan){
        case 1:
            printf("Menu Tambah Data Wifi: ");
            
            break;
        
        case 2:
            printf("Menu Tampilkan Semua Data: ");
            
            break;

        case 3:
            printf("Menu Cari Data Berdasarkan Waktu: ");
            
            break;

        case 4:
            printf("Menu Urutkan Kekuatan Sinyal: ");
            
            break;

        case 5:
            printf("Menu Rekomendasi Lokasi Wifi: ");
            
            break;

        case 6:
            printf("Terimakasih Telah Menggunakan Wifi Time Analyzer");
            
            break;
        }
    } while (pilihan != 6);
        
    return 0;
}