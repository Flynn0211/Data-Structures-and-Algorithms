#include <iostream>
using namespace std;

void enterarray (int arr[], int &n) //ham nhap mang
{
	for (int i = 0; i < n; i++ )
	{
		cout <<"Nhap gia tri phan tu thu [" << i << "]: ";
		cin >> arr[i];
	}
}
void printarray (int arr[], int n ) // hamxuatmang
{
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
}

void interchangesort (int arr[], int n) // ham sap xep doi cho theo thu tu tang dan
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j <= n; j++)
		{
			if(arr[i] > arr[j])
			{
				int temp = arr[i]; // bien doi cho
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

void timkiem(int arr[], int n) // ham tim kiem nhi phan
{
	int giatritim = n;
	int TB = (arr[0] + arr[n-1]/2); // tinh trung binh
	if(giatritim < TB)
	{
		for(int i = 0; arr[i] <= TB; i++) //neu nho hon trung binh thi tim kiem tu trai sang phai
		{
			if(arr[i] == giatritim)
			{
				cout << "Gia tri 8 cua phan tu nam o vi tri thu "<< i <<" trong mang !";
				break;
			}
		}
	}
	else
	{
		for(int i = n; arr[i] >= TB; i--) //neu lon hon trung binh thi tim kiem tu phai sang trai
		{
			if(arr[i] == giatritim)
			{
				cout << "Gia tri 8 cua phan tu nam o vi tri thu "<< i <<" trong mang !";
				break;
			}
		}
		
	}
	
	
	
}

int main ()
{
int MAX = 8;
int arr[MAX];
int n = MAX;

enterarray(arr, n);
cout << "Gia tri phan tu cua mang la: \n";
printarray(arr,n);
cout << endl;	
interchangesort(arr,n);
cout <<"mang sau khi sap xep la: \n";
printarray(arr,n);
cout << endl;
timkiem (arr, n); 
	
}
