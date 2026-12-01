#include <stdio.h>
#include <string.h>

struct Buku {
    int id;
    char judul[100];
    char pengarang[100];
    int tahun;
    char status[20]; 
};

struct Buku daftar[100];
int jumlah = 0;

void tampilkan() {
    printf("\n=== DAFTAR BUKU ===\n");
    if (jumlah == 0) {
        printf("Belum ada buku.\n");
        return;
    }
    for (int i = 0; i < jumlah; i++) {
        printf("%d. ID: %d | Judul: %s | Pengarang: %s | Tahun: %d | Status: %s\n",
               i + 1, daftar[i].id, daftar[i].judul, daftar[i].pengarang, daftar[i].tahun, daftar[i].status);
    }
}

int cariID(int id) {
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].id == id) return i;
    }
    return -1;
}

int main() {
    int pilih, id, idx, tahun;
    char judul[100], pengarang[100];

    do {
        printf("\n=== PERPUSTAKAAN MINI ===\n");
        printf("1. Tambah Buku\n");
        printf("2. Tampilkan Buku\n");
        printf("3. Ubah Buku\n");
        printf("4. Hapus Buku\n");
        printf("5. Peminjaman Buku\n");
        printf("6. Pengembalian Buku\n");
        printf("0. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);
        getchar();

        if (pilih == 1) {
            printf("ID: "); scanf("%d", &id); getchar();
            if (cariID(id) != -1) {
                printf("ID sudah ada!\n");
                continue;
            }
            printf("Judul: "); fgets(judul, sizeof(judul), stdin);
            judul[strcspn(judul, "\n")] = 0;
            printf("Pengarang: "); fgets(pengarang, sizeof(pengarang), stdin);
            pengarang[strcspn(pengarang, "\n")] = 0;
            printf("Tahun: "); scanf("%d", &tahun); getchar();

            daftar[jumlah].id = id;
            strcpy(daftar[jumlah].judul, judul);
            strcpy(daftar[jumlah].pengarang, pengarang);
            daftar[jumlah].tahun = tahun;
            strcpy(daftar[jumlah].status, "Tersedia");
            jumlah++;
            printf("Buku berhasil ditambah!\n");
        }
        else if (pilih == 2) {
            tampilkan();
        }
        else if (pilih == 3) {
            printf("ID yang mau diubah: "); scanf("%d", &id); getchar();
            idx = cariID(id);
            if (idx == -1) printf("Buku tidak ditemukan!\n");
            else {
                printf("Judul baru: "); fgets(judul, sizeof(judul), stdin);
                judul[strcspn(judul, "\n")] = 0;
                printf("Pengarang baru: "); fgets(pengarang, sizeof(pengarang), stdin);
                pengarang[strcspn(pengarang, "\n")] = 0;
                printf("Tahun baru: "); scanf("%d", &tahun); getchar();
                strcpy(daftar[idx].judul, judul);
                strcpy(daftar[idx].pengarang, pengarang);
                daftar[idx].tahun = tahun;
                printf("Buku berhasil diubah! Status tidak diubah.\n");
            }
        }
        else if (pilih == 4) {
            printf("ID yang mau dihapus: "); scanf("%d", &id); getchar();
            idx = cariID(id);
            if (idx == -1) printf("Buku tidak ditemukan!\n");
            else if (strcmp(daftar[idx].status, "Dipinjam") == 0) {
                printf("GAGAL! Buku sedang Dipinjam, tidak boleh dihapus!\n");
            } else {
                for (int i = idx; i < jumlah - 1; i++) daftar[i] = daftar[i + 1];
                jumlah--;
                printf("Buku berhasil dihapus!\n");
            }
        }
        else if (pilih == 5) {
            printf("ID yang mau dipinjam: "); scanf("%d", &id); getchar();
            idx = cariID(id);
            if (idx == -1) printf("Buku tidak ditemukan!\n");
            else if (strcmp(daftar[idx].status, "Dipinjam") == 0) printf("Buku sudah Dipinjam!\n");
            else {
                strcpy(daftar[idx].status, "Dipinjam");
                printf("Buku berhasil dipinjam!\n");
            }
        }
        else if (pilih == 6) {
            printf("ID yang mau dikembalikan: "); scanf("%d", &id); getchar();
            idx = cariID(id);
            if (idx == -1) printf("Buku tidak ditemukan!\n");
            else if (strcmp(daftar[idx].status, "Tersedia") == 0) printf("Buku ini tidak sedang dipinjam!\n");
            else {
                strcpy(daftar[idx].status, "Tersedia");
                printf("Buku berhasil dikembalikan!\n");
            }
        }

    } while (pilih != 0);

    printf("Terima kasih!\n");
    return 0;
}
