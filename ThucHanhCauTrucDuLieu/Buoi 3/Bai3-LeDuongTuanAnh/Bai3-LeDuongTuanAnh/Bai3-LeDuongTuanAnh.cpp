#include <iostream>
#include <stack>
using namespace std;
int main()
{
	string Chuoi;
	stack <char> DS;
	
	cout << "Nhap mang can ma hoa: ";
	cin >> Chuoi;
	
	for (int i = 0; i < Chuoi.length() ; i++) // vong lap day mang vao stack
	{
		DS.push(Chuoi[i]);
	}
	
	int Dem = 1; // tao bien dem
	char kytudau, kytusau;
	
	while (!DS.empty()) // vong lap duyet qua stack
	{
		kytudau = DS.top(); // lay ky tu tren cung cua stack
		DS.pop(); // xoa ky tu vua lay khoi stack
		
		if(!DS.empty())
		{
			kytusau = DS.top();// lay ky tu tren cung tiep theo
			if (kytudau == kytusau)
			{
				Dem++; // neu ky tu dau giong ky tu sau thi tang bien dem
			}
			else
			{
				cout << kytudau << Dem; // in ra ki tu va so lan xuat hien cua no
				Dem = 1; 
			}
		}
		else
		{
			cout << kytudau << Dem; // neu stack rong thi in ra ky tu va so lan xuat hien
		}
	}
	cout << endl;
	return 0;

}