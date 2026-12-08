# Usulan Masalah

## Wifi Time Analyzer
**Sistem Analisis dan Rekomendasi Lokasi Wifi Berdasarkan Waktu**

### 1. Konteks dan Pengguna
Wifi Time Analyzer dirancang untuk ditujukan kepada pengguna wifi secara keseluruhan, seperti mahasiswa, penghuni kost, ataupun pekerja. Pennggunaan dari sistem ini pada tempat tempat yang menyediakan jaringan wifi, seperti kosan, area perkuliahan, perpustakaan, kantin, dan tempat lainnya yang memiliki akses ke wifi.

### 2. Masalah yang Ditemukan
Kekuatan sinyal yang diberikan oleh wifi dapat berbeda beda tergantung lokasi dan waktu. Serta setiap perangkat wifi memiliki kecepatan jaringan wifi yang tidak bisa disamakan dengan perangkat wifi di tempat lain. Ketika membutuhkan wifi dengan sinyal yang kuat, kita harus mencoba satu persatu lokasi yang dapat terkoneksi dengan wifi untuk dapat memastikan apakah tempat itu sesuai atau tidak.

Namun hal tersebut dapat membuang banyak waktu dan tenaga. Terutama jika ketika kita sedang memiliki tugas atau hal urgen yang perlu diselesaikan secepat mungkin. Kita bisa malah menghabiskan waktu mengecek apakah wifi di suatu lokasi sedang memiliki sinyal yang kencang atau tidak. Dan ketika memilih suatu tempat tanpa mencoba lokasi yang lain bisa saja lokasi tersebut sedang memiliki sinyal yang buruk dan kita malah menghabiskan waktu bekerja atau mengerjakan tugas di lokasi dengan wifi yang buruk.

### 3. Bukti Tahap Empathizer
Berdasarkan pengamatanku terhadap orang orang yang menggunakan wifi sehari hari. Ada beberapa situasi ketika mereka membutuhkan sinyal wifi yang kuat. Seperti ketika sedang mengupload video ataupun file yang besar, terdapat tugas ataupun pekerjaan yang memerlukan sinyal wifi yang stabil, ataupun hanya sekedar bermain game online. 

Beberapa dari mereka perlu mencoba beberapa tempat atau hanya sekedar memperkirakan tempat yang memiliki akses wifi kencang untuk digunakan. Sementara yang lain hanya pasrah dengan koneksi wifi yang ada di lokasi mereka karena tidak ingin menghabiskan waktu mencoba coba lokasi lain.

### 4. Solusi yang Diusulkan
Membuat sistem program terminal yang menggunakan bahasa C yang dpat digunakan untuk mencatat dan menganalisis sinyal wifi berdasarkan kuatnya sinyal wifi berdasarkan lokasi dan waktu pengukurannya.

Pengguna memasukkan 3 jenis data:
-Nama lokasi, termasuk identitas jaringan wifi.
-Waktu pengukuran (Pagi, Siang, Sore, Malam).
-Kekuatan sinyal wifi dalam dBm.

Program kemudian dapat mencari data berdasarkan waktu yang dipiih, mengurutkan kekuatan sinyal wifi dari yang terkuat ke yang terlemah, dan juga memberikan rekomendasi lokasi dengan sinyal yang bagus.

### 5. Batasan Sistem
1. Pengukuran kekuatan sinyal wifi dilakukan secara mandiri oleh pengguna dan dimasukkan juga secara mandiri ke dalam sistem.
2. Program wifi tidak dapat mendeteksi jaringan wifi secara otomatis.
3. Rekomendasi hanya berdasarkan kekuatan sinyal di suatu lokasi, tidak ada rekomendasi lokasi yang terdekat.
4. Data waktu dibagi menjadi 4 kategori: Pagi, Siang, Sore, Malam.
5. Program tidak ada membuat prediksi kekuatan sinyal umtuk waktu selanjutnya.
6. Rekomendasi diberikan hanya dari informasi yang telah diberikan oleh pengguna.

### 6. Rencana Data
Data yang disimpan menggunakan array disimpan ke array berikut:
1. Lokasi (char array) > Nama lokasi dan jaringan wifi
2. Waktu (char array) > Pagi, Siang, Sore, Malam
3. Kekuatan_Sinyal (int) > Nilai sinyal dalam dBm

Kapasitas data yang direncanakan yaitu sebanyak 100 pengukuran.

### 7. Rencana Algoritma
**Searching: Linear Search**
Digunakan untuk mencari seluruh data pangukuran berdasarkan waktu yang dipilih oleh pengguna.

**Sorting: Selection Sort**
Digunakan untuk mengurutkan data hasil pencarian berdasarkan kekuatan sinyak dari yang terkuat ke yang terlemah.

**Pengelolahan Data**
Hasil pencarian dan pengurutan digunakan untuk menentukan lokasi dengan dengan kekuatan sinyal terbaik pada waktu yang dipilih pengguna. Jika ada beberapa lokasi dengan sinyal terbaik, semua lokasi tersebut akan ditampilkan

### 8. Hasil yang Diharapkan
Pengguna dapat dibantu dengan menemukan lokasi yang memiliki sinyal wifi yang terbaik dari informasi yang telah diberikan ke dalam sistem. Sehingga pengguna tidak perlu menghabiskan waktu mencari tempat dengan sinyal yang kuat, atau menghabiskan waktu dengan menggunakan wifi yang memiliki sinyal yang jelek.