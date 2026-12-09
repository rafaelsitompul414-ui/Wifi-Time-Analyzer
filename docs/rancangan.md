#Rancangan Sistem Wifi Time Analyzer#

##FlowChart##
![Flowchart Wifi Time Analyzer](image/Flow%20Chart.png)

##Rancangan Struct##

#define Max_Data 100

typedef struct{
    char nama_lokasi[50];
    char waktu[10];
    int kekuatan sinyal;
} wifi_data;

##Daftar Fungsi##
###tambah_data()###
Digunakan untuk memasukkan data wifi yang baru.
###tampilkan_data()###
Digunakan untuk menampilkan keseluruhan data yang telah dimasukkan.
###cari_waktu()###
Digunakan unruk mencari data berdasarkan kategori waktu. Menggunakan Linear Search.
###urutkan_sinyal()###
Digunakan untuk mengurutkan sinyal dari yang terkuat ke yang terlemah. Menggunakan Selection Sort.
###rekomendasi_lokasi()###
Digunakan untuk menentukan lokasi yang memiliki sinyal terkuat berdasarkan waktu.
###tampilkan_menu()###
Digunakan untuk menampilkan menu utama.

##Kode Non-Final##
