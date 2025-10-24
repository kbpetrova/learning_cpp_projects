#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace DLLбиблиотека4 {
	public ref class Class4
	{
	public:
		static double Vvod(TextBox^ t);
		static void Vivod(double x, TextBox^ t);
		static void enter_mas(double* mas, int n);
		static void output_mas(double* mas, int len, DataGridView^ grid);
		static void enter_2mas(double** mas, int n, int m);
		static void output_2mas(double** mas, int n, int m, DataGridView^ grid);
		static void calculate_сolumn_sum_and_product(double** mas, int rows, int column, int& sum, int& product);
		static double* new_mas(double** mas, int n, int m, int& j, double sum);
		static void ZapisWord(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g);
		static void ZapisExcel(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g);
		static void OutputTxtFile(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g);
		static void generate_row(double* mas, int m);
		static void insert_row(double*** matrix, int n, int m, int insertAfter, double* newRow, int& newRowsCount);
		static int count_rows_with_non_divisible(double** mas, int n, int m);
		static void delete_column(double*** matrix, int* rows, int* cols, int column_index);
	};
}
