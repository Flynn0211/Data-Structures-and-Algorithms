#include <iostream>
#define MAXSIZE 100
using namespace std;

void enterarray(int arr[], int& n)
{
	do
	{
		cout << "Nhap so luong phan tu cua mang (toi da la 100 ): ";
		cin >> n;
		if (n > MAXSIZE || n <= 0 )
		{
			cout << "So luong phan tu phai be hon 100 va lon hon 0 ! \n";
		}
	} while (n > MAXSIZE || n <= 0);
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
	cout << endl;
}

void bubblesort(int arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = n - 1; j > i; j--)
		{
			if (arr[j] < arr[j - 1]) // neu muon mang thanh giam dan chi can doi < sang >
			{
				int temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
		}
	}
}

int main()
{
	int arr[MAXSIZE];
	int n;
	enterarray(arr, n);
	printarray(arr, n);
	bubblesort(arr, n);
	cout << "Mang sau khi sap xep: \n";
	printarray(arr, n);


}