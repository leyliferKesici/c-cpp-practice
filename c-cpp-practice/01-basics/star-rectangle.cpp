//Koþula sabit bir þey yazýlýrsa veya doðruluðu ya da yanlýþlýðý kesin olduðu müddetçe sonsuz döngüye girdi anlamýna gelir
//Bu genelde istediðimiz bir durum olmaz...
//iç içe döngülerde çektiðim fotoyu yap ve açýklama ekle
//cout printf ile ayný özellik
#include <iostream>
using namespace std;
int main()
{
	int i, j;
	for (i = 1; i <= 4; i++)
	{
		for (j = 1; j <= 5; j++)
		{
			cout << "* ";
			//buraya j yazsaydýk sonuç 1 2 3 4 5 olurdu "*" sonrasý boþluk býrakmasaydým 12345 çýktýsýný alýrdým
		}
		cout << endl;//her döngü bitiminde bir alt satýra geçmesini saðlar
	}
}