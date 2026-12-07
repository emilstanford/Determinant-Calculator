#include "screens.h"
#include "func.h"
#include "tools.h"
#include <iostream>
#include <vector>
using std::cout, std::cin, std::endl, std::vector;

void MainMenu()
{
	ClearScreen();
	int choice = 0;
	cout << "========== Matrix Calculator ==========" << endl;
	cout << "         Press start to begin" << endl << endl;
	cout << "> ";

	cin.get();
	DetCalc();

	return;
}

int ExitOptions()
{
	int choice = 0;
	cout << endl;
	cout << "1. Solve another" << endl;
	cout << "2. Quit" << endl << endl;
	cout << "> ";

	cin >> choice;

	switch (choice)
	{
		case 1:
		{
			return choice;
			break;
		}
		case 2:
		{
			return choice;
			break;
		}
		default:
		{
			return 2;
		}
	}
}

void DetCalc()
{
	ClearScreen();
	int num = 0;
	GetInput(num);

	vector<vector<double>> matrix(num, vector<double>(num, 0.0)); // creates vector matrix to hold values

	ClearScreen();
	FillMatrix(num, matrix);
	cout << "Determinant = " << SolveDeterminant(num, matrix) << endl;

	int choice = ExitOptions();

	if (choice == 1) DetCalc();
	else return;
}