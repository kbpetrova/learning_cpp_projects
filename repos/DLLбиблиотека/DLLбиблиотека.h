#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace DLLбиблиотека {
	public ref class Class1
	{
	public:
		static double Vvod(TextBox^ t);
		static double Calc(double x, double y);
		static void Vivod(double x, TextBox^ t);
		static void VoidCalc(double x, double y, TextBox^ t);
		static double Resh(double x, double y, double a);
	};
}
