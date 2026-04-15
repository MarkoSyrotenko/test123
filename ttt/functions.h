#pragma once
#include <iostream>
using namespace std;

void fill2DArray(int** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = rand() % 10;
		}
	}
}
template <typename T>
void print2DArray(T** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}
template <typename T>
void clear(T**& arr, int rows)
{
	for (int i = 0; i < rows; i++)
	{
		delete[] arr[i];
	}
	delete[] arr;
	arr = nullptr;
}
void fill2DBool(bool** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = rand() % 2;
		}
	}
}
void freeRows(bool** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		bool free = true;
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] != 0)
			{
				free = false;
				break;
			}
		}
		if (free)
			cout << "row " << i << " is free\n";
		else cout << "row " << i << " is taken\n";
	}
}
void countFree(bool** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		int count = 0;
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 0)
			{
				count++;
			}
		}
		cout << "row " << i << ": " << count << endl;
	}
}
//-------------------------tic tac toe-----------------------------------------------------------------
void showTTT(int** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		cout << "\t|";
		for (int j = 0; j < cols; j++)
		{
			char symbol = ' ';
			if (arr[i][j] == 1)
				symbol = 'O';
			if (arr[i][j] == 2)
				symbol = 'X';

			cout << symbol << "|";
		}
		cout << endl;
	}
}
int checkWin(int** arr, int rows, int cols)
{
	//check every row
	for (int i = 0; i < rows; i++)
	{
		bool owin = true, xwin = true;
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] != 1)
				owin = false;
			if (arr[i][j] != 2)
				xwin = false;
		}
		if (owin)
			return 1;
		if (xwin)
			return 2;
	}
	//check every column
	for (int i = 0; i < cols; i++)
	{
		bool owin = true, xwin = true;
		for (int j = 0; j < rows; j++)
		{
			if (arr[j][i] != 1)
				owin = false;
			if (arr[j][i] != 2)
				xwin = false;
		}
		if (owin)
			return 1;
		if (xwin)
			return 2;
	}
	//check diagonals
	if (cols == rows)
	{
		//1
		for (int i = 0; i < 1; i++)
		{
			bool owin = true, xwin = true;
			for (int j = 0; j < cols; j++)
			{
				if (arr[j][j] != 1)
					owin = false;
				if (arr[j][j] != 2)
					xwin = false;
			}
			if (owin)
				return 1;
			if (xwin)
				return 2;
		}
		//2
		for (int i = 0; i < 1; i++)
		{
			bool owin = true, xwin = true;
			for (int j = 0; j < cols; j++)
			{
				if (arr[j][rows - j - 1] != 1)
					owin = false;
				if (arr[j][rows - j - 1] != 2)
					xwin = false;
			}
			if (owin)
				return 1;
			if (xwin)
				return 2;
		}
	}
	//check for tie
	bool tie = true;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 0)
				tie = false;
		}
	}
	if (tie)
		return -1;
	return 0;
}

void playTTT(int** arr, int rows, int cols)
{
	int move = 1;
	int winner = 0;
	cout << endl;
	showTTT(arr, rows, cols);
	while (winner == 0)
	{
		int row, col;
		if (move == 1)
			cout << "O move\n";
		else cout << "X move\n";

		cout << "row: ";
		cin >> row;
		cout << "col: ";
		cin >> col;
		row -= 1;
		col -= 1;
		system("cls");
		if ((row >= 0 && row < rows && col >= 0 && col < cols) && arr[row][col] == 0)
		{
			arr[row][col] = move;
			if (move == 1)
				move = 2;
			else move = 1;
			cout << endl;
		}
		else cout << "invalid move\n";
		showTTT(arr, rows, cols);
		winner = checkWin(arr, rows, cols);
	}
	if (winner == 1)
		cout << "O wins\n";
	else if (winner == 2)
		cout << "X wins\n";
	else cout << "Tie\n";
}