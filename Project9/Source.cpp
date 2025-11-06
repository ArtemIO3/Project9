#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Car
{
	string model;
	int year;
	double price;
public:
	Car(){}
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
	void Save(string filename)
	{
		ofstream write;
		write.open(filename, ios::out);
		write << "Model: " << model << "\t Year: " << year << "\t Price: " << price << endl;
		write.close();
	}
	void LoadFile()
	{
		ifstream file_read("Car.txt");
		while (!file_read.eof())
		{
			string temp;
			file_read >> temp;
			cout << temp << " ";
		}
		file_read.close();
	}
};

int main()
{
	Car obj1("Audi  A5", 2023, 30000);
	obj1.Print();
	obj1.Save("Car.txt");
	obj1.LoadFile();
}