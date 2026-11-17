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
	cout << "         Press (1-3) to begin" << endl << endl;
	cout << "1. Determinant" << endl;
	cout << "2. XXX" << endl;
	cout << "3. Exit" << endl << endl;
	cout << "> ";

	cin >> choice;

	switch (choice)
	{
	case 1:
	{
		DetCalc();
		break;
	}
	case 2:
	{
		break;
	}
	case 3:
	{
		break;
	}
	default:
	{
		return;
	}
	}

	return;
}

int ExitOptions()
{
	int choice = 0;
	cout << endl << endl;
	cout << "1. Return to main menu" << endl;
	cout << "2. Solve another" << endl;
	cout << "3. Quit" << endl << endl;
	cout << "> ";

	cin >> choice;

	switch (choice)
	{
		case 1:
		{
			MainMenu();
			break;
		}
		case 2:
		{
			return choice;
		}
		case 3:
		{
			return choice;
		}
		default:
		{
			return 3;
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

	if (choice == 2) DetCalc();
	else return;
}