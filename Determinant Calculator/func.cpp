#include "func.h"
#include "tools.h"
#include <iostream>
#include <vector>

using std::cout, std::cin, std::endl, std::vector;

void GetInput(int& num)
{
	cout << " Matrix Dimensions" << endl << "-------------------" << endl << endl;
	cout << "Enter number of rows/columns: ";
	cin >> num;
	cout << endl;
}

void CreateMatrix(int num, vector<vector<double>>& matrix)
{
	for (int i = 0; i < num; i++)
	{
		cout << "|";

		for (int j = 0; j < num; j++)
		{
			cout << "   " << matrix[i][j] << "   ";
		}
		cout << "|" << endl;
	}
}

void FillMatrix(int num, vector<vector<double>>& matrix)
{
	CreateMatrix(num, matrix);
	cout << endl << endl;

	for (int i = 0; i < num; i++)
	{
		for (int j = 0; j < num; j++)
		{
			cout << "[" << i + 1 << " , " << j + 1 << "] = ";
			cin >> matrix[i][j];

			ClearScreen();
			CreateMatrix(num, matrix);
			cout << endl;
		}
	}
}

double SolveDeterminant(int num, vector<vector<double>>& matrix)
{
	double det = 0;
	switch (num)
	{
	case 1:
	{
		det = matrix[0][0];
		return det;
		break;
	}
	case 2:
	{
		det = (matrix[0][0] * matrix[1][1]) - (matrix[1][0] * matrix[0][1]);
		return det;
		break;
	}
	default:
		break;
	}
}