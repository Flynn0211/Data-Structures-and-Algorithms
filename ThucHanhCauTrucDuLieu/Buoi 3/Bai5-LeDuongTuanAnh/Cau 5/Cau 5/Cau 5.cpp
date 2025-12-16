#include <iostream>
#include <queue>
using namespace std;
struct benhnhan
{
	string ten;
	int soluongthuoc;
	long dongia;
	long thanhtien;
	int ngaykham;
};
int main()
{
	string chuoi;
	benhnhan bn;
	queue <benhnhan> DS;
	benhnhan maxbn;
	long maxtien = 0;
	do
	{
		cout << "Nhap thong tin benh nhan (nhap e de ket thuc): ";
		cin >> chuoi;
		if (chuoi[0] == 'e')
		{
			break;
		}
		bn.ten = chuoi;
		cout << "Nhap so luong thuoc: ";
		cin >> bn.soluongthuoc;
		cout << "Nhap don gia: ";
		cin >> bn.dongia;
		DS.push(bn);
	} while (true);
	while (!DS.empty())
	{
		bn = DS.front();
		bn.thanhtien = bn.soluongthuoc * bn.dongia;
		if (bn.thanhtien > maxtien)
		{
			maxtien = bn.thanhtien;
			maxbn = bn;
		}
		
		cout << "\nTen benh nhan: " << bn.ten;
		cout << "\nTong Tien: " << bn.thanhtien;
		DS.pop();
	}
	cout << "\nBenh nhan co tong tien thuoc cao nhat la: " << maxbn.ten;
	cout << "\nTong tien: " << maxtien;
}