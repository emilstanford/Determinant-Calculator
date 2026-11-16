#include "func.h"
#include "tools.h"
#include <iostream>
#include <vector>

using std::cout, std::cin, std::endl, std::vector;

int main()
{
	int num = 0;
	GetInput(num);

	vector<vector<double>> matrix(num, vector<double>(num, 0.0)); // creates vector matrix to hold values

	ClearScreen();
	FillMatrix(num, matrix);
	cout << "Determinant = " << SolveDeterminant(num, matrix) << endl;

	return 0;
}