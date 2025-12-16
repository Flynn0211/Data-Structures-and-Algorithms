#include <iostream>
#define MAXSIZE 100 
using namespace std;

void enterarray(int arr[], int& n)
{
	do
	{
		cout << "Nhap so luong phan tu cua mang (toi da la 100): ";
		cin >> n;
		if (n > MAXSIZE)
		{
			cout << "So luong phan tu vuot qua gioi han, vui long nhap lai !";
		}
	} while (n > MAXSIZE);
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap phan tu thu [" << i << "]: ";
		cin >> arr[i];
	}		
}

void printarray(int arr[], int n)
{
	cout << "Cac phan tu trong mang la: ";
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
}

void sortselection(int arr[], int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		int min = arr[i];
		int chiso = i;
		for (int j = i + 1; j < n; j++)
		{
			if (arr[j] < min)
			{
				min = arr[j];
				chiso = j;
			}
		}
		if (chiso != i)
		{
			int temp = arr[i];
			arr[i] = arr[chiso];
			arr[chiso] = temp;
		}
	}

}

int main()
{
	int arr [MAXSIZE];
	int n;
	enterarray(arr, n);
	printarray(arr, n);
	sortselection(arr, n);
	cout << "Mang sau khi sap xep : \n";
	printarray(arr, n);
	


}