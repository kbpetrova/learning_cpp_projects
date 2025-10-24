#include "pch.h"
#include <math.h>
#include "DLLбиблиотека.h"

using namespace System;
using namespace System::Windows::Forms;
namespace DLLбиблиотека {
	double Class1::Vvod(TextBox^ t)
	{
		return Convert::ToDouble(t->Text);
	}
	double Class1::Calc(double x, double y)
	{
		return (14 * sin(x) + pow(y, 2)) / (0.92 * pow(cos(x), 3));
	}
	void Class1::Vivod(double x, TextBox^ t)
	{
		t->Text = Convert::ToString(x);
	}
	void Class1::VoidCalc(double x, double y, TextBox^ t)
	{
		t->Text = Convert::ToString((14 * sin(x) + pow(y, 2))/(0.92 * pow(cos(x), 3)));
	}
	double Class1::Resh(double x, double y, double a)
	{
		double min, max, c;
		if ((x > 0) && (y > 0))
		{
			min = (a + pow(x, 2)) / y;
			if (pow(tan(x), 2) < min)
				min = pow(tan(x), 2);
			if (pow(y, exp(-1)) < min)
				min = pow(y, exp(-1));
			c = (1 - pow(y, x + y)) * min;
			MessageBox::Show("Тест 1 ветви");
		 }
		else if ((0 <= x) && (x <= 3) && (y < 1))
		{
			if (a <= 0) 
				MessageBox::Show("Ошибка: аргумент логарифма меньше либо равен нулю. Пожалуйста, введите другие значения.");
			max = pow(x, log10(a));
			if (pow(y, log(a)) > max)
				max = pow(y, log(a));
			if ((x + y) > max)
				max = x + y;
			c = max;
			MessageBox::Show("Тест 2 ветви");
		}
		else
		{
			c = a + pow(cos(sin(fabs(x))), a) + y;
			MessageBox::Show("Тест 3 ветви");
		}
		return c;
	}
}
