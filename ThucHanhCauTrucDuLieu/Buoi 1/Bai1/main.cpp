#include <iostream>
using namespace std;
int main ()
{
	//nhapdulieu
	int n;
	int arr[n];
	do
	{
	cout <<"Nhap so luong phan tu cua mang:";
	cin >> n;
	if (n <= 0)
	{
		cout <<"So luong phan tu phai lon hon 0, vui long nhap lai ! \n";
	}
	}while (n <= 0);
	for(int i = 0; i < n; i++ )
	{
		cout <<"Nhap gia tri cua phan tu thu [" << i << "]";
		cin >> arr[i];
	}
	//timkiem
	for (int i = 0; i < n; i++)
	{
		if (arr[i] == 10)
		{
			cout << "Gia tri 10 duoc tim thay tai vi tri: "<< i << endl;
		}
		else 
		{
			cout <<" Khong tim thay gia tri 10: " << endl;
			break;
		}
	}
	return 0;
}
