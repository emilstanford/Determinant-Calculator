#pragma once
#include <vector>

using std::vector;

void GetInput(int& num);
void CreateMatrix(int num, vector<vector<double>>& matrix);
void FillMatrix(int num, vector<vector<double>>& matrix);
double SolveDeterminant(int num, vector<vector<double>>& matrix);