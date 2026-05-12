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
	mahasiswa mhs[2];
	for(int i=0;i<2;i++){
	 cout<<"masukkan NIM = ";
	cin>>mhs[i].nim;
	cout<<"masukkan Nama = ";
	cin>>mhs[i].nama;
	cout<<"masukkan Nilai Akhir = ";
	cin>>mhs[i].nilai;
}
	cout<<"\n\nData Yang Di inputkan Adalah : \n\n";
	for(int i=0;i<2;i++){
	cout<<"NIM = "<<mhs[i].nim<<endl;
	cout<<"Nama = "<<mhs[i].nama<<endl;
	cout<<"Nilai Akhir = "<<mhs[i].nilai<<endl;
	}
}