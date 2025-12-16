#include <iostream>
#define MAXSIZE 100
using namespace std;
int main()
{
	int n; int arr[MAXSIZE];
	int SLSoDuong = 0, SLPTBang5 = 0;
	do
	{
		cout << "Nhap so luong phan tu (ko duoc be hon 0 va lon hon 100): ";
		cin >> n;
			if ( n <= 0 || n > 100)
			{
				cout << "So luong phan tu phai lon hon 0 va be hon 100 ! \n";
			}
	}while (n <= 0 || n > 100);
	
	for(int i = 0; i < n; i++)
	{
		cout << "Nhap gia tri phan tu thu [" << i <<"]: ";
		cin >> arr[i];
	}

	for(int i = 0; i <= n; i++)
	{
		if (arr[i] > 0)
		{
			SLSoDuong = SLSoDuong + 1;
		}
		if (arr[i] == 5)
		{
			SLPTBang5 = SLPTBang5 + 1;
		}
	}
	cout <<"So luong so duong la: " << SLSoDuong << endl;
	cout <<"So luong phan tu bang 5 la: " << SLPTBang5;
	
	
	
}
