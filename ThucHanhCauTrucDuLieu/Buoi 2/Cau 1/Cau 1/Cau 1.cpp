#include <iostream>
using namespace std;

void enterarray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Nhap gia tri phan tu thu [" << i << "]: ";
        cin >> arr[i];
    }
}

void printarray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void interchangesort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) { // ??m b?o không v??t quá ph?m vi m?ng
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void timkiem(int arr[], int n) {
    int giatritim;
    cout << "Nhap gia tri can tim: ";
    cin >> giatritim;

    int TB = (arr[0] + arr[n - 1]) / 2; // Tính giá tr? trung bình
    bool found = false;

    if (giatritim < TB) {
        for (int i = 0; i < n && arr[i] <= TB; i++) { // Duy?t t? trái sang ph?i
            if (arr[i] == giatritim) {
                cout << "Gia tri " << giatritim << " cua phan tu nam o vi tri thu " << i << " trong mang!\n";
                found = true;
                break;
            }
        }
    }
    else {
        for (int i = n - 1; i >= 0 && arr[i] >= TB; i--) { // Duy?t t? ph?i sang trái
            if (arr[i] == giatritim) {
                cout << "Gia tri " << giatritim << " cua phan tu nam o vi tri thu " << i << " trong mang!\n";
                found = true;
                break;
            }
        }
    }

    if (!found) {
        cout << "Gia tri " << giatritim << " khong ton tai trong mang!\n";
    }
}

int main() {
    const int MAX = 8; // S? d?ng const ?? ??nh ngh?a kích th??c m?ng
    int arr[MAX];
    int n = MAX;

    // Nh?p m?ng
    enterarray(arr, n);

    // Hi?n th? m?ng
    cout << "Gia tri phan tu cua mang la: \n";
    printarray(arr, n);

    // S?p x?p m?ng
    interchangesort(arr, n);
    cout << "Mang sau khi sap xep la: \n";
    printarray(arr, n);

    // Tìm ki?m
    timkiem(arr, n);

    return 0;
}
