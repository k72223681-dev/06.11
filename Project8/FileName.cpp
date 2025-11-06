#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Car
{
	string model;
	int year;
	double price;
public:
	Car() {}
		Car(string mod, int y, double pr)
	{
		model = mod;
		year = y;
		price = pr;
	}
	void Print()
	{
		cout << model << "\t" << year << "\t" << price << endl;
	}
	void SaveFile(string filename)
	{
		ofstream write;
		write.open(filename, ios::out);
		write << "\tModel:" << "\tYears:" << year << "\tPrice:" << price << endl;
		write.close();
	}
};
int main()
{

}