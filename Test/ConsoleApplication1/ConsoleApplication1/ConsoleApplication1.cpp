#include <iostream>
#include <string>
using namespace std;
struct connguoi
{
	string hoten;
	int tuoi;
	float chieucao;
	float cannang;
	connguoi(string ht, int t, float cc, float cn)
	{
		hoten = ht;
		tuoi = t;
		chieucao = cc;
		cannang = cn;
	}
};
int main()
{
	connguoi hoianhem[5] =
	{
	connguoi("Dai", 23, 177, 90),
	connguoi("Anh", 20, 170, 64.5),
	connguoi("Mai", 23, 156, 61.2),
	connguoi("Trinh", 13, 16, 23.5),
	connguoi("Truc", 15,26.2,27.3)
	};
	connguoi* bonhi = nullptr;

	for (bonhi = hoianhem; bonhi < hoianhem + 5; bonhi++)
	{
		cout << bonhi->hoten << endl;
	}

	return 0;
}