#include "func.h"
#include "tools.h"
#include "screens.h"
#include <iostream>
#include <vector>

using std::cout, std::cin, std::endl, std::vector;

void GetInput(int& num)
{
	cout << "========== Matrix Dimensions ==========" << endl << endl;
	cout << "Enter number of rows/columns: ";
	cin >> num;
	while (num < 1 || num > 3)
	{
		cin.clear();
		cin.ignore();
		cout << endl << "Please input a value between 1 and 3: ";
		cin >> num;
	}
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
	cout << "========== Building Matrix ==========" << endl << endl;
	CreateMatrix(num, matrix);
	cout << endl << endl;

	for (int i = 0; i < num; i++)
	{
		for (int j = 0; j < num; j++)
		{
			cout << "Enter value: " << endl;
			cout << "[" << i + 1 << " , " << j + 1 << "] = ";
			cin >> matrix[i][j];

			ClearScreen();
			cout << "========== Building Matrix ==========" << endl << endl;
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
	}
	case 2:
	{
		det = Solve2x2(matrix);
		return det;
	}
	case 3:
	{
		det = Solve3x3(matrix);
		return det;
	}
	default:
		break;
	}
}

double Solve2x2(vector<vector<double>>& matrix)
{
	double det = (matrix[0][0] * matrix[1][1]) - (matrix[1][0] * matrix[0][1]);
	return det;
}

double Solve3x3(vector<vector<double>>& matrix)
{
	double det1 = (matrix[0][0] * ((matrix[1][1] * matrix[2][2]) - (matrix[1][2] * matrix[2][1])));
	double det2 = (matrix[0][1] * ((matrix[1][0] * matrix[2][2]) - (matrix[1][2] * matrix[2][0])));
	double det3 = (matrix[0][2] * ((matrix[1][0] * matrix[2][1]) - (matrix[1][1] * matrix[2][0])));
	double det = det1 - det2 + det3;
	return det;
}