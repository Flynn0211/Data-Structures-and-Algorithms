#include <iostream>
#define MAXSIZE 100
using namespace std;

void enterarray(int arr[], int& n)
{	
	do
	{
		cout << "Nhap so luong phan tu cua mang (so luong phai lon hon 0 va toi da la 100): \n";
		cin >> n;
		if (n > MAXSIZE || n <= 0)
		{
			cout << "So luong phan tu phai lon hon 0 va be hon 100, vui long nhap lai !";
		}
	} while (n > MAXSIZE || n <= 0);
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap phan tu thu [" << i << "] cua mang: ";
		cin >> arr[i];
	}
}

void printarray(int arr[], int n)
{
	cout << "Gia tri phan tu cua mang la: ";
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " " ;
	}
}

	void insertion(int arr[], int n)
	{
		for (int i = 1; i < n; i++)
		{
			int temp = arr[i];
			int j = i - 1;
			while (j >= 0 && arr[j] > temp)
			{
				arr[j + 1] = arr[j];
				j--;
			}
			arr[j + 1] = temp;
		}
	}

int main()
{
	int arr[MAXSIZE];
	int n;
	enterarray( arr, n );
	printarray(arr, n);


}