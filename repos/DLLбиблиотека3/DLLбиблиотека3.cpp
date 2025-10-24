#include "pch.h"
#include <math.h>
#include <cstdlib>
#include <time.h>
#include "DLLбиблиотека3.h"

using namespace System;
using namespace System::Windows::Forms;
namespace DLLбиблиотека3 {
	double Class3::Vvod(TextBox^ t)
	{
		return Convert::ToDouble(t->Text);
	}
	void Class3::Vivod(double x, TextBox^ t)
	{
		t->Text = Convert::ToString(x);
	}
	void Class3::enter_mas(double* mas, int n) {
		srand(time(0));
		for (int i = 0; i < n; i++) {
			mas[i] = (int)(rand() % 900) / 20 - 20;
		}
	}
	void Class3::output_mas(double* mas, int len, DataGridView^ grid) {
		grid->ColumnCount = len;
		grid->RowCount = 2;
		for (int i = 0; i < len; i++) {
			grid->Rows[0]->Cells[i]->Value = "[" + i + "]";
			grid->Rows[1]->Cells[i]->Value = mas[i];
		}
		int width = 0;
		for (int s = 0; s < grid->ColumnCount; s++)
			width += grid->Columns[s]->Width;
		if (width > 440)
			grid->Width = 440;
		else
			grid->Width = width;
	}
	double Class3::calculate_sum(double* mas, int n) {
		double sum = 0; 
		for (int i = 0; i < n; i++) {
			if ((int)(mas[i]) % 3 == 0 && (int)(mas[i]) % 4 != 0) {
				sum += mas[i]; 
			}
		}
		return sum;
	}
	double* Class3::find_indices(double* mas, int n, int& j, double sum) {
		j = 0;
		for (int i = 0; i < n; i++) {
			if (mas[i] < sum) {
				j++;
			}
		}

		double* result = new double[j];

		int currentIndex = 0;
		for (int i = 0; i < n; i++) {
			if (mas[i] < sum) {
				result[currentIndex] = i;
				currentIndex++;
			}
		}

		return result;
	}
	void Class3::shaker_sorting(double* a, int size) {
		int left = 0;        
		int right = size - 1;  
		bool swapped = true;  

		while (left < right && swapped) {
			swapped = false;
			for (int j = right; j > left; --j) {
				if (a[j - 1] > a[j]) {
					double temp = a[j - 1];  
					a[j - 1] = a[j];
					a[j] = temp;
					swapped = true;
				}
			}
			++left;  

			for (int j = left; j < right; ++j) {
				if (a[j] > a[j + 1]) {
					double temp = a[j]; 
					a[j] = a[j + 1];
					a[j + 1] = temp;
					swapped = true;
				}
			}
			--right; 
		}
	}
	double Class3::find_first_odd_element(double* a, int n) {
		int i = 0; 
		int Flag = 0; 
		int numm = 0;

		while (i < n && Flag == 0) {
			numm = a[i];
			if (numm % 2 != 0)
				Flag = 1; 
			else 
				i++;
		}

		if (Flag == 1) 
			return numm; 
		else
			return 0;
	}
	void Class3::save_to_word(double* arr, double* rezarr, int n, int j) {
		try {
			auto Wrd = gcnew Microsoft::Office::Interop::Word::ApplicationClass;
			Wrd->Visible = true;

			auto inf = Type::Missing;
			String^ str;

			auto Doc = Wrd->Documents->Add(inf, inf, inf, inf);
			Wrd->Selection->TypeText("Исходный массив");
			Wrd->Selection->TypeParagraph();

			Object^ t1 = Microsoft::Office::Interop::Word::WdDefaultTableBehavior::wdWord9TableBehavior;
			Object^ t2 = Microsoft::Office::Interop::Word::WdAutoFitBehavior::wdAutoFitContent;

			Wrd->Selection->TypeParagraph();
			Wrd->Selection->TypeParagraph();

			Microsoft::Office::Interop::Word::Table^ tb1 = Wrd->ActiveDocument->Tables->Add(Wrd->ActiveDocument->Paragraphs[2]->Range, 2, n, t1, t2);
			for (int i = 0; i < n; i++) {
				tb1->Cell(1, i + 1)->Range->InsertAfter("[" + Convert::ToString(i) + "]");
				str = String::Format("{0:f0}", arr[i]);
				tb1->Cell(2, i + 1)->Range->InsertAfter(str);
			}

			String^ str2;
			Wrd->Selection->TypeText("Результирующий массив");

			Microsoft::Office::Interop::Word::Table^ tb2 = Wrd->ActiveDocument->Tables->Add(Wrd->Selection->Range, 2, j, t1, t2);
			for (int i = 0; i < j; i++) {
				tb2->Cell(1, i + 1)->Range->InsertAfter("[" + Convert::ToString(i) + "]");
				str2 = String::Format("{0:f0}", rezarr[i]);
				tb2->Cell(2, i + 1)->Range->InsertAfter(str2);
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Ошибка при работе с Word: " + ex->Message);
		}
	}
	void Class3::save_to_word2(double* arr, int n, int rez) {
		try {
			auto Wrd = gcnew Microsoft::Office::Interop::Word::ApplicationClass;
			Wrd->Visible = true;

			auto inf = Type::Missing;
			String^ str;

			auto Doc = Wrd->Documents->Add(inf, inf, inf, inf);
			Wrd->Selection->TypeText("Исходный массив");
			Wrd->Selection->TypeParagraph();

			Object^ t1 = Microsoft::Office::Interop::Word::WdDefaultTableBehavior::wdWord9TableBehavior;
			Object^ t2 = Microsoft::Office::Interop::Word::WdAutoFitBehavior::wdAutoFitContent;

			Wrd->Selection->TypeParagraph();
			Wrd->Selection->TypeParagraph();

			Microsoft::Office::Interop::Word::Table^ tb1 = Wrd->ActiveDocument->Tables->Add(Wrd->ActiveDocument->Paragraphs[2]->Range, 2, n, t1, t2);
			for (int i = 0; i < n; i++) {
				tb1->Cell(1, i + 1)->Range->InsertAfter("[" + Convert::ToString(i) + "]");
				str = String::Format("{0:f0}", arr[i]);
				tb1->Cell(2, i + 1)->Range->InsertAfter(str);
			}

			String^ str2;
			Wrd->Selection->TypeText("Первый нечётный элемент (иначе - '0'): ");
			str2 = rez.ToString();
			Wrd->Selection->TypeText(str2);
		}
		catch (Exception^ ex) {
			MessageBox::Show("Ошибка при работе с Word: " + ex->Message);
		}
	}
}