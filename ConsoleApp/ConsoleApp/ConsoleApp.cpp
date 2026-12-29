#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <Eigen/Dense>

using namespace std;

int main() {

	ifstream file("C:\\Users\\Ariyana-Soft\\Desktop\\P G I\\code\\Mini-ml-cpp\\Raw\\attention.csv");
	string line;
	int row = 0;
	int column = 0;
    /*
    while (getline(file, line))
    {
        row++;
        cout << line << endl;
        if (row == 1)
        {
            stringstream ss(line);
            string value;

            while (getline(ss, value, ','))
            {
                column++;
            }
        }
    }
    */
	cout << "row : " << row << endl;
	cout << "column : " << column;
	file.close();
}