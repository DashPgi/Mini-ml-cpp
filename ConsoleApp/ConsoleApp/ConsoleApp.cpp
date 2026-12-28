#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
using namespace std;

int main() {

	ifstream file("C:\\Users\\Ariyana-Soft\\Desktop\\P G I\\code\\Mini-ml-cpp\\Raw\\attention.csv");
	string line;
	int row = 0;
	int cloumn = 0;

	while (getline(file, line)) {
		cout << line << endl;
		row++;
		stringstream ss(line);
	}
	cout << row;
	file.close();
}