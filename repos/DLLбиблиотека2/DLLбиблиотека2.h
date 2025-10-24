#pragma once


using namespace System;
using namespace System::Windows::Forms;

namespace DLLбиблиотека2 {
	public ref class Class2
	{
	public:
		static double Vvod(TextBox^ t);
		static void Vivod(double x, TextBox^ t);
		static double Resh4Lab(double x, double a, double b, double c);
		static void VivodDGV(double x1, double w1, DataGridView^ grid);
		static void Tabul(double n1, double n2, double step, double a, double b, double c, double& min, double& max, double& negsum, DataGridView^ grid);
		static double foundF(double m1, double m2, double r);
		static void FinalFunc(double m1, double m2, double r1, double r2, double r3, double& F1, double& F2, double& F3);
		static double equation_solve(double x);
		static double derivative_found(double x);
		static void newton_method(double x1, double xn, double& x, double eps, double& iter, double max_iter, double& f, DataGridView^ grid);
	};
}
