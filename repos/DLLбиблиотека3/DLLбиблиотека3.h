#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace DLLбиблиотека3 {
	public ref class Class3
	{
	public:
		static double Vvod(TextBox^ t);
		static void Vivod(double x, TextBox^ t);
		static void enter_mas(double* mas, int n);
		static void output_mas(double* mas, int len, DataGridView^ grid);
		static double calculate_sum(double* mas, int n);
		static double* find_indices(double* mas, int n, int& j, double sum);
		static void shaker_sorting(double* a, int size);
		static double find_first_odd_element(double* a, int n);
		static void save_to_word(double* arr, double* rezarr, int n, int j);
		static void save_to_word2(double* arr, int n, int rez);
	};
}
