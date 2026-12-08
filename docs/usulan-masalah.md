Usulan Masalah

Wifi Time Analyzer
Sistem Analisis dan Rekomendasi Lokasi Wifi Berdasarkan Waktu

1. Masalah dan Konteks Pengguna
Kekuatan sinyal yang diberikan oleh wifi dapat berubah tergantung lokasi dan waktu menggunakan koneksi wifi tersebut. Di satu waktu sinyal wifi yang diberikan dapat lebih kuat dari yang lain. Dan koneksi wifi juga dapat berbeda untuk setiap perangkat wifi yang dihubungkan. Dan pastinya membutuhkan waktu untuk mencari lokasi dengan koneksi wifi yang terbaik.

Masalah ini dialami oleh pengguna wifi secara umum. Baik itu mahasiswa, penghuni kosan, ataupun pekerja yang memerlukan koneksi wifi untuk aktivitasnya sehari hari. Terutama ketika dibutuhkan wifi dengan kekuatan sinyal terbaik dan stabil untuk mengerjakan suatu tugas.

2. Bukti Konteks (Empathize)
Berdasarkan pengamatan, pengguna wifi bisa mendapatkan perbedaan kekuatan sinyal dari wifi yang digunakan.Ketika sangat diperlukan koneksi wifi yang bagus, pengguna perlu menemukan lokasi yang dapat memberikan wifi dengan sinyal yang kuat. Proses tersebut dapat menghabiskan waktu hanya untuk mencari lokasi yang bagus. Dan juga adanya perbedaan kekuatan sinyal di tempat yang sama pada waktu yang berbeda dapat memperlama pencarian tersebut.

3. Solusi dan Manfaat
Wifi Time Analyzer yang merupakan sistem program berbasis terminal yang menggunakan bahasa C, dapat membantu pengguna untuk mencatat, mengelola, dan membandingkan kekuatan sinyal wifi berdaparkan lokasi dan waktu pengukuran. Sistem ini dapat memberikan rekomendasi lokasi dengan sinyal wifi terbaik sesuai dengan waktu yang dipilih oleh pengguna. Dan pengguna dapat menggunakan informasi  yang telah dimasukkan sebelumnya untuk membandingkan dan memilih lokasi yang cocok.

4. Batasan Masalah
Program hanya digunakan untuk mengolah informasi yang dimasukkan secara manual oleh pengguna. Sistem tidak bisa mendeteksi sinyal wifi secara otomatis, baik itu kecepatan wifi ataupun prediksi kualitas sinyal wifi pada waktu lain. Waktu pengukuran dibatasi pada 4 kategori, yaitu Pagi, Siang, Sore, dan Malam.

5. Rencana Data, Sorting, dan Searching
Data disimpan menggunakan array of struct dengan kapasitas maksimal 100 informasi. Setiap informasi memiliki nama lokasi atau identitas wifi, waktu pengukuran, dan kekuatan sinyal dalam dBm.
Sorting menggunakan selection sort untuk mengurutkan data berdasarkan kekuatan sinyal, dari yang terkuat ke yang terlemah.
Searching menggunakan linear search untuk mencari seluruh informasi pengukuran berdasarkan kategori waktu yang dipilih pengguna.