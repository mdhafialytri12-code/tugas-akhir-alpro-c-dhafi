#include <stdio.h>
#include <string.h>

#define maxruang 20

typedef struct {
    int idruang;
    char namaruang[30];
    int capasitas;
    int jumlahpengawas;
    float rasio;
} ruangujian;

void tampilkandanrekapalokasi(ruangujian data[], int jumlah);
void tambahruangujian(ruangujian data[], int *jumlah);
void urutkancapasitasbubblesort(ruangujian data[], int jumlah);
void cariruanglinearsearch(ruangujian data[], int jumlah, char carinama[]);

int main() {
    ruangujian daftarruang[maxruang] = {
        {101, "ruang a-101", 30, 2, 15.0f},
        {102, "ruang a-102", 20, 1, 20.0f},
        {103, "lab komputer 1", 40, 3, 13.33f},
        {104, "aula utama", 100, 5, 20.0f},
        {105, "ruang b-201", 25, 2, 12.5f}
    };
    int jumlahdata = 5;
    int pilihan;
    char namacari[30];

    do {
        printf("\nmenu:\n");
        printf("simulator alokasi ruang ujian & pengawas ujian\n");
        printf("\n");
        printf("1. tampilkan data & rekap alokasi\n");
        printf("2. tambah data ruang ujian baru\n");
        printf("3. urutkan data berdasarkan kapasitas (sorting)\n");
        printf("4. cari ruang berdasarkan nama (searching)\n");
        printf("5. keluar\n");
        printf("pilihan anda (1-5): ");

        if (scanf("%d", &pilihan) != 1) {
            while (getchar() != '\n');
            printf("\n[error] input tidak valid! masukkan angka 1-5\n");
            continue;
        }

        switch (pilihan) {
            case 1:
                tampilkandanrekapalokasi(daftarruang, jumlahdata);
                break;
            case 2:
                tambahruangujian(daftarruang, &jumlahdata);
                break;
            case 3:
                urutkancapasitasbubblesort(daftarruang, jumlahdata);
                break;
            case 4:
                printf("\nmasukkan nama ruang yang dicari: ");
                getchar();
                fgets(namacari, sizeof(namacari), stdin);
                namacari[strcspn(namacari, "\n")] = 0;
                cariruanglinearsearch(daftarruang, jumlahdata, namacari);
                break;
            case 5:
                printf("\nterima kasih telah menggunakan simulator alokasi ruang ujian!\n");
                break;
            default:
                printf("\n[error] pilihan menu salah! silakan pilih angka 1-5\n");
        }
    } while (pilihan != 5);

    return 0;
}

void tampilkandanrekapalokasi(ruangujian data[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[info] data ruang ujian masih kosong!\n");
        return;
    }

    int totalkapasitas = 0;
    int totalpengawas = 0;
    int ruangideal = 0;

    printf("\n%-6s %-20s %-10s %-15s %-15s\n",
           "id", "nama ruang", "kapasitas", "jml pengawas", "rasio (pst/pgw)");

    for (int i = 0; i < jumlah; i++) {
        printf("%-6d %-20s %-10d %-15d %-15.2f\n",
               data[i].idruang, data[i].namaruang, data[i].capasitas,
               data[i].jumlahpengawas, data[i].rasio);
        totalkapasitas += data[i].capasitas;
        totalpengawas += data[i].jumlahpengawas;
        if (data[i].rasio <= 20.0f) {
            ruangideal++;
        }
    }

    float rasiototal = (totalpengawas > 0) ? (float)totalkapasitas / totalpengawas : 0;
    printf("\n%-6s %-20s %-10d %-15d %-15.2f\n",
           "total", "", totalkapasitas, totalpengawas, rasiototal);

    printf("\nrekapitulasi alokasi ujian\n");
    printf("- total ruangan ujian       : %d ruang\n", jumlah);
    printf("- total kapasitas peserta   : %d kursi\n", totalkapasitas);
    printf("- total pengawas bertugas   : %d orang\n", totalpengawas);
    printf("- ruang ideal (rasio <= 20) : %d ruang\n", ruangideal);
    printf("- ruang padat (rasio > 20)  : %d ruang\n", jumlah - ruangideal);
}

void tambahruangujian(ruangujian data[], int *jumlah) {
    if (*jumlah >= maxruang) {
        printf("\n[error] kapasitas penyimpanan penuh (maksimal %d data)!\n", maxruang);
        return;
    }

    ruangujian baru;
    printf("\n- tambah data ruang ujian baru -\n");
    printf("id ruang (angka) : ");
    scanf("%d", &baru.idruang);
    getchar();

    printf("nama ruang ujian : ");
    fgets(baru.namaruang, sizeof(baru.namaruang), stdin);
    baru.namaruang[strcspn(baru.namaruang, "\n")] = 0;

    printf("kapasitas kursi  : ");
    scanf("%d", &baru.capasitas);

    printf("jumlah pengawas  : ");
    scanf("%d", &baru.jumlahpengawas);

    if (baru.jumlahpengawas > 0) {
        baru.rasio = (float)baru.capasitas / baru.jumlahpengawas;
    } else {
        baru.rasio = 0;
    }

    data[*jumlah] = baru;
    (*jumlah)++;
    printf("\n[berhasil] ruang '%s' berhasil ditambahkan\n", baru.namaruang);
}

void urutkancapasitasbubblesort(ruangujian data[], int jumlah) {
    if (jumlah == 0) {
        printf("\ndata kosong, tidak dapat diurutkan\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].capasitas > data[j + 1].capasitas) {
                ruangujian temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("\n[berhasil] data berhasil diurutkan berdasarkan kapasitas terkecil!\n");
    tampilkandanrekapalokasi(data, jumlah);
}

void cariruanglinearsearch(ruangujian data[], int jumlah, char carinama[]) {
    if (jumlah == 0) {
        printf("\ndata kosong!\n");
        return;
    }

    int ditemukan = 0;
    for (int i = 0; i < jumlah; i++) {
        if (strstr(data[i].namaruang, carinama) != NULL) {
            if (!ditemukan) {
                printf("\n---> hasil pencarian untuk '%s'\n", carinama);
                printf("%-6s %-20s %-10s %-15s %-15s\n",
                       "id", "nama ruang", "kapasitas", "jml pengawas", "rasio (pst/pgw)");
            }
            printf("%-6d %-20s %-10d %-15d %-15.2f\n",
                   data[i].idruang, data[i].namaruang, data[i].capasitas,
                   data[i].jumlahpengawas, data[i].rasio);
            ditemukan = 1;
        }
    }

    if (!ditemukan) {
        printf("\n[info] ruang ujian dengan nama '%s' tidak ditemukan!\n", carinama);
    }
}