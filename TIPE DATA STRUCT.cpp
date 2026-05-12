#include<iostream>
using namespace std;

int main()
{
	struct mahasiswa
	{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs;
	cout<<"masukkan NIM = ";
	cin>>mhs.nim;
	cout<<"masukkan Nama = ";
	cin>>mhs.nama;
	cout<<"masukkan Nilai Akhir = ";
	cin>>mhs.nilai;
	cout<<"\n\nData Yang Di inputkan Adalah : \n\n";
	cout<<"NIM = "<<mhs.nim<<endl;
	cout<<"Nama = "<<mhs.nama<<endl;
	cout<<"Nilai Akhir = "<<mhs.nilai<<endl;
}