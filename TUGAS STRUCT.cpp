#include <iostream>
#include <iomanip>
using namespace std;

	struct mahasiswa
	{
		string nama;
		float uts,uas,akhir;
		char huruf;
	};

float hitungNilai(float uts, float uas) {
    return (0.6 * uts) + (0.4 * uas);
}

char nilaiHuruf(float akhir) {
    if (akhir >= 80) return 'A';
    else if (akhir >= 70) return 'B';
    else if (akhir >= 56) return 'C';
    else if (akhir >= 47) return 'D';
    else return 'E';
}

int main() {
    int n;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    mahasiswa mhs[n];
    
    for (int i = 0; i < n; i++) {
        cout << "\nData mahasiswa ke-" << i+1 << endl;
        cout << "Nama : ";
        cin.ignore();
        getline(cin, mhs[i].nama);
        cout << "Nilai UTS : ";
        cin >> mhs[i].uts;
        cout << "Nilai UAS : ";
        cin >> mhs[i].uas;
        
        mhs[i].akhir = hitungNilai(mhs[i].uts, mhs[i].uas);
        mhs[i].huruf = nilaiHuruf(mhs[i].akhir);
    }
    cout << "\nDaftar Nilai Mata Kuliah C++\n";
    cout << "=====================================================================\n";
    cout << left << setw(5) << "No"
         << setw(20) << "Nama"
         << setw(10) << "UTS"
         << setw(10) << "UAS"
         << setw(15) << "Nilai Akhir"
         << setw(10) << "Huruf" << endl;
    cout << "=====================================================================\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i+1
             << setw(20) << mhs[i].nama
             << setw(10) << mhs[i].uts
             << setw(10) << mhs[i].uas
             << setw(15) << mhs[i].akhir
             << setw(10) << mhs[i].huruf << endl;
    }

    cout << "=====================================================================\n";

    return 0;
}