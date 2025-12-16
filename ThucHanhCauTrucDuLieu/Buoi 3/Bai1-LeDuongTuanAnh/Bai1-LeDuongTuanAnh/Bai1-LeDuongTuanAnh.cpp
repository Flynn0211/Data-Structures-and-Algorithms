#include <iostream>
#include <stack>
using namespace std;
int main()
{
	string Chuoi; //tao chuoi voi kieu du lieu string 
	stack <char> DanhSach; // tao mot ngan xep ten danh sach kieu char
	cout << "Nhap chuoi can dao nguoc: "; 
	cin >> Chuoi;
	for (int i = 0; i < Chuoi.length(); i++) // vong lap day tung ki tu vao Stack DanhSach
	{
		DanhSach.push(Chuoi[i]);
	}
	while (!DanhSach.empty()) //Dieu kien dung la danh sach rong
	{
		cout << DanhSach.top(); // in phan tu tren cung 
		DanhSach.pop(); //xoa phan tu tren cung
	}
	return 0;

}