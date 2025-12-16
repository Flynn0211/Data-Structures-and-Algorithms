#include <iostream>
#define MAX 100
using namespace std;

void enterarray(int arr[], int& n) // ham nhap mang
{
	do
	{
		cout << "Nhap so luong phan tu cua mang (phai be hon 100 va lon hon 0): ";
		cin >> n;
	} while (n < 0 || n > MAX);
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap gia tri phan tu thu [" << i << "] cua mang: ";
		cin >> arr[i];
	}
}

void printarray(int arr[], int n) // ham in mang
{
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
}
void interchangesort(int arr[], int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (arr[i] < arr[j])
			{
				int temp = arr[i]; // 
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

void selectionsort(int arr[], int n) // thuat toan sap xep tang dan
{
	for (int i = 0; i < n - 1; i++)
	{
		int min = i;
		for (int j = i + 1; j < n; j++)
		{
			if (arr[j] < arr[min])
			{
				min = j;
			}
		}
		if (min != i)
		{
			int temp = arr[i]; // doi cho
			arr[i] = arr[min];
			arr[min] = temp;
		}
	}
}

int main()
{
	int arr[MAX];
	int n = MAX;
	enterarray(arr, n);
	cout << "Gia tri phan tu cua mang la: \n";
	printarray(arr, n);
	cout << endl;
	cout << "Mang sau khi sap xep theo thu tu giam dan la: \n";
	interchangesort(arr, n);
	printarray(arr, n);
	cout << endl;
	selectionsort(arr, n);
	cout << "Mang sau khi sap xep theo thu tu tang dan la: \n";
	printarray(arr, n);

}

