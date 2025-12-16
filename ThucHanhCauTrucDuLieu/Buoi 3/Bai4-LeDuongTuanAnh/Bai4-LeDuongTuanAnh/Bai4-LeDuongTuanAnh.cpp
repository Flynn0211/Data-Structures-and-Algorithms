#include <iostream>
#include <queue>
using namespace std;

struct vemaybay // cau truc tu dinh nghia
{
	string TenKH; 
	int SoLuong;
	long ThanhTien;
	long DonGia;
};

int main()
{
	string Chuoi;
	vemaybay v; 
	queue<vemaybay> DS;
	do // vong lap nhap thong tin khach hang
	{
		cout << "Nhap thong tin khach hang (Nhap e de dung lai ): ";
		cin >> Chuoi;
		if (Chuoi[0] == 'e') // nhap e de ket thuc nhap
		{
			break;
		}
		v.TenKH = Chuoi;
		cout << "Nhap so luong: ";
		cin >> v.SoLuong; 

		cout << "Nhap don gia: ";
		cin >> v.DonGia;

		DS.push(v); // them thong tin khach hang vao queue
	} while (true); //lap cho toi khi nguoi dung nhap e
	while (!DS.empty()) //khi queue ko rong
	{
		v = DS.front(); //lay thong tin khach hang dau tien trong queue
		v.ThanhTien = v.SoLuong * v.DonGia; // tinh tong tien
		cout << "Ten hanh khach: " << v.TenKH; // in tt khach hang
		cout << endl;
		cout << "Tong tien: " << v.ThanhTien;
		DS.pop(); // xoa khach hang da xu ly khoi queue
	}
}

