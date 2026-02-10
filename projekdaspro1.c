#include <stdio.h>
#include <string.h>
#include <time.h>

int main() {
    char name[50];
    int keperluan;
    float harga = 0;
    int lama_waktu;
    char ulangi_lagi[3];
    char metode_pembayaran[10];
    char sewa_headphone[6];
    char pesan_makanminum[10];
    int makanan;
    int minuman;
    char daftar_minuman[100] = "";       //Untuk tambah semua pesan minuman 
    char daftar_makanan[100] = "";       //Untuk tambah semua pesan makanan 
    char ulang_minuman[10];
    char ulang_makanan[10];
    float total_harga = 0;
    int jumlah_komputer;
    time_t now = time(0);

    do {
        harga = 0; //Setting harga awal = 0 & saat ada loop maka akan ke resest otomatis

        //Opening statement
        printf("==================Byte & Bite Warnet==================\n");
        printf("Selamat datang di Warnet Byte & Bite!\nKami siap memenuhi kebutuhan gaming, editing, dan pekerjaan kantor kamu, sambil menikmati makanan ringan yang lezat.\n");
        printf("Nama : ");
        fgets(name, sizeof(name), stdin);
        
        //hapus newline
        name[strcspn(name, "\n")] = 0;

        //Pilih Kebutuhan
        printf("Halo, %s! Silahkan pilih kebutuhan kamu.\n", name);
        printf("(1) Perkantoran           : Rp 7000/jam, kapasitas 10 orang\n");
        printf("(2) Gamer                 : Rp 12.000/jam, kapasitas 7 orang\n");
        printf("(3) Editing/Desain Grafis : Rp 12.000/jam, kapasitas 7 orang\n");
        printf("\n");
        printf("Kebutuhan : ");
        scanf("%d", &keperluan);
        
        while(getchar() != '\n'); //Bersihkan buffer 

        //tanya user berapa komputer yang ingin digunakan
        printf("Jumlah komputer yang ingin dipesan : ");
        scanf("%d",&jumlah_komputer);
            while((keperluan == 1 && jumlah_komputer > 10) || (keperluan == 2 && jumlah_komputer > 7) || (keperluan == 3 && jumlah_komputer > 7)){
                printf("Jumlah komputer melebihi kapasitas\n");
                printf("Silahkan masukkan jumlah komputer : ");
                scanf("%d", &jumlah_komputer);
            }
        //tanya user berapa lama pemakaian
        printf("Durasi pemakaian(jam) : ");
        scanf("%d", &lama_waktu);

        switch(keperluan) {
            case 1 :
                harga += 7000 * lama_waktu * jumlah_komputer;
                break;
            case 2 :
                harga += 12000 * lama_waktu * jumlah_komputer;
                printf("Apakah kamu tertarik untuk menyewa Headphone?\n");
                printf("Penyewaan headphone akan dikenakan biaya Rp 3000/jam\n");
                printf("Sewa headphone (Ya/Tidak) : ");
                scanf("%s", sewa_headphone);
                if(strcmp(sewa_headphone, "Ya") == 0 || strcmp(sewa_headphone, "ya") == 0) {    //Untuk perbandingan
                    harga += 3000 * lama_waktu * jumlah_komputer;
                }
                break;
            case 3 :
                harga += 12000 * lama_waktu * jumlah_komputer;
                break;
            default:
                printf("Pilihan tidak valid\n");
                return 1; // Keluar program jika pilihan tidak valid
        }

        //Tawarkan fasilitas makanan/minuman yang ada
        printf("\n");
        printf("Kami juga menyediakan pemesanan makanan ringan\n");
        printf("Apakah kamu tertarik membelinya?(Ya/Tidak) ");
        scanf("%s", pesan_makanminum);

        if(pesan_makanminum[0] == 'Y' || pesan_makanminum[0] == 'y') {
            //Tampilkan menu
            printf("\n");
            printf("-----------Minuman-----------\n");
            printf("(1) Coffe Latte  : Rp 13.000\n");
            printf("(2) Green Tea    : Rp 11.000\n");
            printf("(3) Es teh manis : Rp 4.000\n");
            printf("(4) Milkshake    : Rp 10.000\n");
            printf("-----------Makanan-----------\n");
            printf("(1) Burger         : Rp 14.000\n");
            printf("(2) Kentang goreng : Rp 7.000\n");
            printf("(3) Macaron        : Rp 6.000\n");
            printf("(4) Cupcake        : Rp 7.000\n");
            printf("\n");

            //Input pesanan
            printf("Jika anda hanya ingin memesan makanan atau minuman saja, silahkan masukkan angka 5\n");
            do {
                printf("Minuman (masukkan 5 jika tidak ingin memesan minuman) : ");
                scanf("%d", &minuman);

                switch(minuman) {
                    case 1 :
                        harga += 13000;
                        strcat(daftar_minuman, "Coffe Latte\n");    //Pakai starcat buat masukin nama minuman ke daftar makanan
                        break;
                    case 2 :
                        harga += 11000;
                        strcat(daftar_minuman, "Green tea\n");
                        break;
                    case 3 :
                        harga += 4000;
                        strcat(daftar_minuman, "Es teh manis\n");
                        break;
                    case 4 :
                        harga += 10000;
                        strcat(daftar_minuman, "Milkshake\n");
                        break;
                    case 5 :
                        break;
                    default:
                        printf("Pilihan tidak valid\n");
                        return 1; // keluar program jika tidak valid
                }
                printf("Apakah kamu ingin memesan minuman lagi? (Ya/Tidak) : ");
                scanf("%s", ulang_minuman);
            } while(ulang_minuman[0] == 'Y' || ulang_minuman[0] == 'y');

            do {
                printf("Makanan (masukkan 5 jika tidak ingin memesan makanan) : ");
                scanf("%d", &makanan);

                switch(makanan) {
                    case 1 :
                        harga += 14000;
                        strcat(daftar_makanan, "Burger\n"); //Pakai starcat buat masukin nama makanan ke daftar makanan
                        break;
                    case 2 :
                        harga += 7000;
                        strcat(daftar_makanan, "Kentang Goreng\n");
                        break;
                    case 3 :
                        harga += 6000;
                        strcat(daftar_makanan, "Macaron\n");
                    case 4 :
                        harga += 7000;
                        strcat(daftar_makanan, "Cupcake\n");
                        break;
                    case 5 :
                        break;
                    default:
                        printf("Pilihan tidak valid\n");
                        return 1; // keluar program jika tidak valid
                }
                printf("Apakah kamu ingin memesan makanan lagi? (Ya/Tidak) : ");
                scanf("%s", ulang_makanan);
            } while(ulang_makanan[0] == 'Y' || ulang_makanan[0] == 'y');

        } else {
            printf("Kamu tidak melakukan pemesanan\n");
        }

        total_harga += harga;

        //Tanya user ingin menyelesaikan pesanan atau tidak
        printf("Apakah kamu ingin menyelesaikan pesanan? (Ya/Tidak) : ");
        scanf("%s", ulangi_lagi);

    } while(ulangi_lagi[0] == 'T' || ulangi_lagi[0] == 't');

    //Total harga & Konfirmasi Pemesanan
    printf("\n");
    printf("----------Konfirmasi Pemesanan----------\n");
    if(keperluan == 1){
        printf("Kebutuhan Komputer : Perkantoran\n");
    } else if(keperluan == 2){
        printf("Kebutuhan Komputer : Gamer\n");
    } else if(keperluan == 3){
        printf("Kebutuhan Komputer : Editing/Desain Grafis\n");
    }
    printf("Jumlah Komputer    : %d\n", jumlah_komputer);
    printf("Lama waktu(jam)    : %d\n", lama_waktu);
    
    //Tampilin minuman yang dipesan customer pake strlen
    if(strlen(daftar_minuman) > 0){
        printf("Pemesanan Minuman  : \n%s", daftar_minuman);
    } else{
        printf("Pemesanan Minuman  : Tidak ada\n");
    }
    if(strlen(daftar_makanan) > 0){
        printf("Pemesanan Makanan  : \n%s", daftar_makanan);
    } else{
         printf("Pemesanan Makanan  : Tidak ada\n");
    }
    printf("----------------------------------------\n");
    printf("Total harga        : Rp %.2f\n", total_harga);

    //Pilih metode pembayaran
    printf("\n");
    printf("Pilih metode pembayaran (Tunai/Nontunai) : ");
    scanf("%s", metode_pembayaran);

    if(metode_pembayaran[0] == 'N' || metode_pembayaran[0] == 'n') {
        printf("Silahkan melakukan pembayaran sebesar Rp %.2f ke rekening: 12345678910\n", total_harga);
    } else {
        printf("Silahkan melakukan pembayaran sebesar Rp %.2f di kasir\n", total_harga);
    }
    printf("\n");
    printf("---------Waktu Penggunaan---------\n");
    
     // Waktu mulai penggunaan
        struct tm *start_time = localtime(&now);
        printf("Mulai : %d-%02d-%02d %02d:%02d:%02d WIB\n",
                start_time->tm_year + 1900,
                start_time->tm_mon + 1,
                start_time->tm_mday,
                start_time->tm_hour,   
                start_time->tm_min,
                start_time->tm_sec);

        // Hitung waktu selesai
        time_t end_time = now + (lama_waktu * 3600); // Menambah lama waktu dalam detik
        struct tm *finish_time = localtime(&end_time);

        printf("Sampai : %d-%02d-%02d %02d:%02d:%02d WIB\n",
                finish_time->tm_year + 1900,
                finish_time->tm_mon + 1,
                finish_time->tm_mday,
                finish_time->tm_hour,
                finish_time->tm_min,
                finish_time->tm_sec);
        
    
    //Closing statement
    printf("\n");
    printf("==========Terima Kasih telah menjadikan Byte & Bite sebagai pilihan warnet Anda==========\n");
    printf("Kami berharap %s menikmati pengalaman di sini. Sampai jumpa di lain kesempatan!\n", name);

    return 0;
}

