#include <iostream>
#define	MAXSIZE  100
using namespace std;

void nhapmang(int arr[], int& n)
{
	do
	{
		cout << "Nhap so phan tu cua mang (toi da la 100): ";
		cin >> n;
		if (n > MAXSIZE)
		{
			cout << "So luong phan tu phai be hon 100 !\n";
		}
	} while (n > MAXSIZE);
	{
		for (int i = 0; i < n; i++)
		{
			cout << "nhap phan tu arr [" << i << "]: ";
			cin >> arr[i];
		}
	}

}

void interchangesort(int arr[], int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (arr[i] > arr[j])
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

void inmang(int arr[], int n)
{
	cout << "Cac phan tu trong mang la: \n";
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

void binarysearch(int arr[], int n, int giatritim)
{
	interchangesort(arr, n);
	int TB = (arr[0] + arr[n - 1]) / 2;
	if (giatritim <= TB)
	{
		for (int i = 0; i < n && arr[i] <= TB; i++)
		{
			if (arr[i] == giatritim)
			{
				cout << "Gia tri " << giatritim << " duoc tim thay tai vi tri " << i << endl;
				return;
			}
		}
	}
	else
	{
		for (int i = n - 1; i >= 0 && arr[i] >= TB; i--)
		{
			if (arr[i] == giatritim)
			{
				cout << "Gia tri " << giatritim << " duoc tim thay tai vi tri " << i << endl;
				return;
			}
		}
	}
	cout << "Gia tri " << giatritim << " khong co trong mang " << endl;

}

int main()
{
	int arr[MAXSIZE];
	int n;

	nhapmang(arr, n);
	interchangesort(arr, n);
	inmang(arr, n);
	int giatritim;
	cout << "nhap gia tri can tim: ";
	cin >> giatritim;
	binarysearch(arr, n, giatritim);
	return 0;


}