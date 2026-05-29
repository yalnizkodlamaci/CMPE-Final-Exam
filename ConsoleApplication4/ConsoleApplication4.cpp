#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

struct Date
{
	int Year;
	int Month;
	int Day;
};

struct User
{
	Date date;
	string username;
	string password;
};


void KullanıcıdanVeriAl(User dizi[], int boyut);
void veriYaz(ofstream &write, User dizi[], int boyut);
void veriOku(ifstream &read, User dizi[] , int boyut);
bool checkForWrite(ofstream &write, User dizi[], int boyut);
bool checkForRead(ifstream& read, User dizi[], int boyut);
string linearSearch(User dizi[], int boyut, string aranan);
int binarySearch(int dizi[], int boyut, int aranan);
void selectionSort(int dizi[], int boyut);
void quickSort(int dizi[], int boyut);
void mergeSort(int dizi[], int boyut);


int main()
{

	ifstream Read;
	ofstream Write;

	User EskiUser[10];
	User YeniUser[10];
	int SıralıSayıDizisi[10];

	Write.open("Kullanıcılar.txt");
	KullanıcıdanVeriAl(EskiUser,10);
	veriYaz(Write, EskiUser, 10);
	Write.close();

	Read.open("Kullanıcılar.txt");
	veriOku(Read, EskiUser, 10);
	Read.open("");
	Read.close();

	linearSearch(YeniUser, 10, "Ahmet");
	binarySearch(SıralıSayıDizisi, 10, 5);

  


	return 0;
}

void KullanıcıdanVeriAl(User dizi[], int boyut)
{
	do
	{
		for(int i = 0; i < boyut; i++)
		{
			cout << "Username :" << endl;
			cin >> dizi[i].username;
			cout << "Password :" << endl;
			cin >> dizi[i].password;
			cout << "Year :" << endl;
			cin >> dizi[i].date.Year;
			cout << "Month :" <<  endl;
			cin >> dizi[i].date.Month;
			cout << "Day :" <<  endl;
			cin >> dizi[i].date.Day;
		}
	} while (!(dizi[boyut].username == ""));
};


void veriYaz(ofstream &write, User dizi[], int boyut)
{
	if(checkForWrite(write, dizi, boyut) == false)
	{
		cout << " Veri yazılamadı. Dizi boş veya dosya bulunamadı.";
	}
	else
	{
		for (int i = 0; i < boyut; i++)
		{
			write << dizi[i].username << dizi[i].password << dizi[i].date.Year << dizi[i].date.Month << dizi[i].date.Day << endl;
		}
	}


}

void veriOku(ifstream &read,User dizi[] , int boyut)
{
	if(checkForRead == false)
	{
		cout << "Validationdan Geçemedi";
	}
	for(int i = 0; i < boyut; i++)
	{
		read >> dizi[i].username >> dizi[i].password >> dizi[i].date.Year >> dizi[i].date.Month >> dizi[i].date.Day;
	}
}

bool checkForWrite(ofstream &write,User dizi[], int boyut)
{

	if (!write.is_open())
	{
		cout << "Dosya açık değil";
		return false;
	};

	int count = 0;
	for (int i = 0; i < boyut; i++)
	{
		if (dizi[i].username == "")
		{
			count++;
		}

	}
	cout << "Boş olan dizi index toplamı :" << count << endl;
	cout << "Dizi Boş";
	return false;
};



bool checkForRead(ifstream& read, User dizi[], int boyut)
{
	string ilkUsername;

	if (!read.is_open())
	{
		cout << "Dosya açık değil";
		return false;
	};

	read >> ilkUsername;

	if(ilkUsername == "" || ilkUsername.size() < 8)
	{
	
		cout << "Defter boş ya da kullanıcı 8 harfden küçük";
		return false;
	}
};


string linearSearch(User dizi[], int boyut,string aranan)
{
	for(int i = 0; i < boyut; i++)
	{
		if(dizi[i].username == aranan)
		{
			cout << "Kullanıcı Bulundu."  << endl;
			cout << "Bulunan İndex : " << i;
		}
	}
};


int binarySearch(int dizi[], int boyut, int aranan)
{ 
	int right = boyut - 1;
    int left = 0;

	while (left <= right)
	{
		int mid = (left + right) / 2;

		if (aranan > dizi[mid])
		{
			left = mid + 1;
		}
		else if(aranan == dizi[mid])
		{
			return mid;
		}
		else
		{
			right = mid - 1;
		}
	}
}


void selectionSort(int dizi[], int boyut)
{
	for (int i = 0; i < boyut; i++)
	{
		int enKucukİndex = i;

		for(int j = i + 1; j < boyut; j++)
		{
			if(dizi[j] < dizi[enKucukİndex])
		    {
				enKucukİndex = j;
		    }
		}

		if(enKucukİndex != i)
		{
			int temp = dizi[i];
			dizi[i] = dizi[enKucukİndex];
			dizi[enKucukİndex] = temp;	
		}
	}
}

void quickSort(int dizi[], int boyut)
{
	//Mantığını bil yeterli , dizide sondaki elemanı pivot olarak alır ve diziyi pivotun küçük olduğu ve büyük olduğu şekilde ikiye böler. Daha sonra bu işlemi bölünen diziler için tekrarlayarak sıralama yapar.

}


void mergeSort(int dizi[], int boyut)
{
	//Mantığını bil yeterli , diziyi ikiye böler ve bölünen dizileri sıralar. Daha sonra sıralanan dizileri birleştirerek tek bir sıralı dizi oluşturur.
}