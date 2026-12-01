#include <stdio.h>
#include <string.h>

struct Buku {
    char judul[50];
    char penulis[50];
    int dipinjam;
};

struct Buku daftar[100];
int jumlah = 0;

void tampilkan() {
    printf("\n--- DAFTAR BUKU ---\n");
    if (jumlah == 0) { printf("Belum ada buku.\n"); return; }
    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s - %s [%s]\n", i+1, daftar[i].judul, daftar[i].penulis,
        daftar[i].dipinjam ? "Dipinjam" : "Tersedia");
    }
}

void tambah() {
    if (jumlah >= 100) { printf("Penuh!\n"); return; }
    printf("Judul: "); scanf(" %[^\n]", daftar[jumlah].judul);
    printf("Penulis: "); scanf(" %[^\n]", daftar[jumlah].penulis);
    daftar[jumlah].dipinjam = 0;
    jumlah++;
    printf("Berhasil ditambah!\n");
}

void ubah() {
    int n; tampilkan();
    printf("Nomor yang diubah: "); scanf("%d", &n);
    if (n < 1 || n > jumlah) { printf("Tidak ada!\n"); return; }
    printf("Judul baru: "); scanf(" %[^\n]", daftar[n-1].judul);
    printf("Penulis baru: "); scanf(" %[^\n]", daftar[n-1].penulis);
    printf("Berhasil diubah!\n");
}

void hapus() {
    int n; tampilkan();
    printf("Nomor yang dihapus: "); scanf("%d", &n);
    if (n < 1 || n > jumlah) { printf("Tidak ada!\n"); return; }
    if (daftar[n-1].dipinjam) { printf("Tidak bisa hapus, buku sedang dipinjam!\n"); return; }
    for (int i = n-1; i < jumlah-1; i++) daftar[i] = daftar[i+1];
    jumlah--;
    printf("Berhasil dihapus!\n");
}

void pinjam_kembali(int pinjam) {
    int n; tampilkan();
    printf("Nomor buku: "); scanf("%d", &n);
    if (n < 1 || n > jumlah) { printf("Tidak ada!\n"); return; }
    if (pinjam) {
        if (daftar[n-1].dipinjam) printf("Sudah dipinjam!\n");
        else { daftar[n-1].dipinjam = 1; printf("Berhasil dipinjam!\n"); }
    } else {
        if (!daftar[n-1].dipinjam) printf("Buku tidak sedang dipinjam!\n");
        else { daftar[n-1].dipinjam = 0; printf("Berhasil dikembalikan!\n"); }
    }
}

int main() {
    int pilih;
    
    char *j[] = {"Laskar Pelangi","Bumi","Dilan","Harry Potter","Naruto","One Piece","Atomic Habits","Sang Pemimpi","Perahu Kertas","Ayat Ayat Cinta"};
    char *p[] = {"Andrea","Tere Liye","Pidi","J.K Rowling","Masashi","Oda","James Clear","Andrea","Dee","Habiburrahman"};
    for (int i = 0; i < 10; i++) { strcpy(daftar[i].judul, j[i]); strcpy(daftar[i].penulis, p[i]); daftar[i].dipinjam = 0; }
    jumlah = 10;

    do {
        printf("\n=== PERPUSTAKAAN MINI ===\n");
        printf("1. Tampilkan\n2. Tambah\n3. Ubah\n4. Hapus\n5. Pinjam\n6. Kembali\n0. Keluar\nPilih: ");
        scanf("%d", &pilih);
        if (pilih == 1) tampilkan();
        else if (pilih == 2) tambah();
        else if (pilih == 3) ubah();
        else if (pilih == 4) hapus();
        else if (pilih == 5) pinjam_kembali(1);
        else if (pilih == 6) pinjam_kembali(0);
    } while (pilih != 0);
    printf("Terima kasih!\n");
    return 0;
}v
