#pragma once
#include <vector>

using std::vector;

void GetInput(int& num);
void CreateMatrix(int num, vector<vector<double>>& matrix);
void FillMatrix(int num, vector<vector<double>>& matrix);
double SolveDeterminant(int num, vector<vector<double>>& matrix);
double Solve2x2(vector<vector<double>>& matrix);
double Solve3x3(vector<vector<double>>& matrix);