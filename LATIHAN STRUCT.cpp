#include <iostream>
using namespace std;

// Struct Mahasiswa
struct Mahasiswa {
    string nim;
    string nama;
    string jurusan;
};

// Struct Buku
struct Buku {
    string judul;
    string pengarang;
    string penerbit;
    int tahunTerbit;
};

int main() {

    // Membuat variabel struct
    Mahasiswa mhs;
    Buku bk;

    // Input data mahasiswa
    cout << "Masukkan nama mahasiswa : ";
    cin >> mhs.nama;
    cout << "Masukkan NIM : ";
    cin >> mhs.nim;
    cout << "Masukkan jurusan : ";
    cin >> mhs.jurusan;
    cout << endl;

    // Input data buku
    cout << "Buku yang dipinjam ..." << endl;
    cout << "Judul Buku : ";
    cin >> bk.judul;
    cout << "Nama Pengarang : ";
    cin >> bk.pengarang;
    cout << "Penerbit : ";
    cin >> bk.penerbit;
    cout << "Tahun Terbit : ";
    cin >> bk.tahunTerbit;
    cout << endl;

    cout << "======== Data Peminjaman Buku Mahasiswa ========" << endl;
    cout << "Nama Mahasiswa : " << mhs.nama << endl;
    cout << "NIM : " << mhs.nim << endl;
    cout << "Jurusan : " << mhs.jurusan << endl;
    cout << endl;

    cout << "======== Buku yang Dipinjam ========" << endl;
    cout << "Judul Buku : " << bk.judul << endl;
    cout << "Nama Pengarang : " << bk.pengarang << endl;
    cout << "Penerbit : " << bk.penerbit << endl;
    cout << "Tahun Terbit : " << bk.tahunTerbit << endl;

    return 0;
}