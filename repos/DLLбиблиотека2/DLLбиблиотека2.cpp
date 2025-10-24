#include "pch.h"
#include <math.h>
#include "DLLбиблиотека2.h"

using namespace System;
using namespace System::Windows::Forms;
namespace DLLбиблиотека2 {
	double Class2::Vvod(TextBox^ t)
	{
		return Convert::ToDouble(t->Text);
	}
	void Class2::Vivod(double x, TextBox^ t)
	{
		t->Text = Convert::ToString(x);
	}
	double Class2::Resh4Lab(double x, double a, double b, double c) {
		double w;
		if (x > 1.2)
			w = a * pow(x, 2);
		else if (x == 1.2)
			w = a / x + sqrt(pow(x, 2) + 1);
		else
			w = (a + b * x) / sqrt(pow(x, 2) + 1);
		return w;
	}
	void Class2::VivodDGV(double x1, double w1, DataGridView^ grid) {
		grid->Rows->Add(x1, w1);
	}
	void Class2::Tabul(double n1, double n2, double step, double a, double b, double c, double& min, double& max, double& negsum, DataGridView^ grid) {
		min = pow(10, 1000);
		max = pow(10, 1000) * (-1);
		negsum = 0;
		double x = n1;
		double w;
		int n = Convert::ToInt32(round((n2 - n1) / step) + 1);
		for (int i = 1; i <= n; i++) {
			w = Class2::Resh4Lab(x, a, b, c);
			Class2::VivodDGV(x, w, grid);
			x = x + step;
			if (w < min)
				min = w;
			if (w > max)
				max = w;
			if (w < 0)
				negsum = negsum + w;
		}
	}
	double Class2::foundF(double m1, double m2, double r) {
		double y = 6.7 * pow(10, -11);
		if (r == 0)
			MessageBox::Show("Ошибка: деление на ноль. Пожалуйста, введите другие значения.");
		double F = (y * m1 * m2) / r;	
		return F;
	}
	void Class2::FinalFunc(double m1, double m2, double r1, double r2, double r3, double& F1, double& F2, double& F3) {
		F1 = Class2::foundF(m1, m2, r1);
		F2 = Class2::foundF(m1, m2, r2);
		F3 = Class2::foundF(m1, m2, r3);
	}
	double Class2::equation_solve(double x) {
		double f = sin(x) - x / 2;
		return f;
	}
	double Class2::derivative_found(double x) {
		double df = cos(x) - 0.5;
		return df;
	}
	void Class2::newton_method(double x1, double xn, double& x, double eps, double& iter, double max_iter, double& f, DataGridView^ grid) {
		double df;
		iter = 0;
		x = (xn + x1) / 2;
		while (iter < max_iter) {
			f = Class2::equation_solve(x);
			df = Class2::derivative_found(x);
			if (df == 0) {
				MessageBox::Show("Ошибка: производная функции равна нулю. Пожалуйста, введите другие значения.");
				return;
			}
			double x_new = x - f / df;
			if (fabs(x_new - x) < eps) {
				x = x_new;
				return;
			}
			x = x_new;
			iter++;
			Class2::VivodDGV(iter, x, grid);
		}
		f = Class2::equation_solve(x);
	};

}