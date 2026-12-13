
#include<iostream>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Turkish");
	int sayi;
	cout << "Sayýyý giriniz: ";//Printf gibi
	cin >> sayi;//Scanf gibi
	if (sayi % 3==0 && sayi % 5==0)
	{
		cout << "Girilen sayý hem 3 ile hem de 5 ile tam bölünebilmektedir";

	}
	else
	{
		cout << "Girilen sayý 3 ve 5 e aynanda bölünemiyor";
	}
}