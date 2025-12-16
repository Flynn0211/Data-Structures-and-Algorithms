#include <iostream>
using namespace std;

#define maxsize 100

void nhapmang(int arr[], int& n)
{
    do
    {

        cout << "Nhap so luong phan tu cua mang ( toi da la 100 ): ";
        cin >> n;
        if (n > maxsize)
        {
            cout << "So luong phan tu phai be hon 100 ! \n";
        }
    } while (n > maxsize);
    for (int i = 0; i < n; i++)
    {
        cout << "Nhap phan tu thu [" << i << "] cua mang: ";
        cin >> arr[i];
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

void printarray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[maxsize];
    int n;
    nhapmang(arr, n);


    interchangesort(arr, n);

    cout << "Mang sau khi sap xep: ";
    printarray(arr, n);
    return 0;
}