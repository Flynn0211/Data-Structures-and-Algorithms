#include <iostream>
#include <stack>
using namespace std;

stack <int> chuyennhiphan (int n)
{
	stack <int> DS; // tao ngan xep ten DS kieu int
	while (n > 0) //Dieu kien lap
	{
		DS.push(n % 2); // day so n chia lay du vao ngan xep DS
		n = n / 2; // cap nhat so bi chia
	}
	return DS; //tra ve ngan xep DS chua cac bien nhi phan
}

void xuatstack(stack <int> DS)
{
	while (!DS.empty()) // dieu kien lap 
	{
		cout << DS.top(); // xuat phan tu tren dinh
		DS.pop(); // xoa phan tu dinh
	}
}

int main()
{
	int n;
	stack <int> DS;
	cout << "Nhap so: ";
	cin >> n;
	DS = chuyennhiphan(n);
	xuatstack(DS);
	return 1;
}
