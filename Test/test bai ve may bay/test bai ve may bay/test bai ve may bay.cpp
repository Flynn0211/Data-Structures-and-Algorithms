#include <iostream>
#include <queue>
using namespace std;

struct donhang
{
	string madonhang;
	int soluong;
	long dongia;
	long thanhtien;
};


int main()
{
	string chuoi;
	donhang dh;
	queue<donhang> DS;
	do
	{
		cout << "Nhap ma don hang (nhap e de dung lai ): ";
		cin >> chuoi;
		if (chuoi == "e")
		{
			break;
		}
		dh.madonhang = chuoi;
		cout << "Nhap so luong don hang: ";
		cin >> dh.soluong;
		cout << "Nhap don gia: ";
		cin >> dh.dongia;

		DS.push(dh);

	} while (true);
	while (!DS.empty())
	{
		dh = DS.front();
		dh.thanhtien = dh.soluong * dh.dongia;
		cout << "\nMa don hang: " << dh.madonhang;
		cout << "\nTong Tien: " << dh.thanhtien;
		DS.pop();
	}

}