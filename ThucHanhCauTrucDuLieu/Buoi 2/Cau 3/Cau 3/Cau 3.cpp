#include <iostream>
using namespace std;
struct SINHVIEN
{
	string Ten;
	float Diem;
};

int main()
{

	SINHVIEN a[8];
	for (int i = 0; i < 8; i++)
	{
		cout << "Nhap ten: ";
		cin >> a[i].Ten;
		cout << "Nhap diem: ";
		cin >> a[i].Diem;
	}

	for (int i = 0; i < 7; i++)
	{
		int MAX = i;
		for (int j = i + 1; j < 8; j++)
		{
			if (a[j].Diem > a[MAX].Diem)
			{
				MAX = j;
			}
		}
		if (MAX != i)
		{
			SINHVIEN BienTam = a[i];
			a[i] = a[MAX];
			a[MAX] = BienTam;
		}
	}


	cout << "Sinh vien co diem cao nhat: " << endl;
	cout << a[0].Ten << " - Diem: " << a[0].Diem << endl;
	cout << "Danh sach sinh vien sau khi sap xep theo diem giam dan:\n";
	for (int i = 0; i < 8; i++)
	{
		cout << a[i].Ten << " - Diem: " << a[i].Diem << endl;
	}

	return 0;

}
