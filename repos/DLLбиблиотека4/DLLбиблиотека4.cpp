#include "pch.h"
#include <math.h>
#include <cstdlib>
#include <time.h>
#include "DLLбиблиотека4.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace Microsoft::Office::Interop;
using namespace Microsoft::VisualBasic;
using namespace System::Text;
using namespace System::IO;
namespace DLLбиблиотека4 {
	double Class4::Vvod(TextBox^ t) {
		return Convert::ToDouble(t->Text);
	}
	void Class4::Vivod(double x, TextBox^ t) {
		t->Text = Convert::ToString(x);
	}
	void Class4::enter_mas(double* mas, int n) {
		srand(time(0));
		for (int i = 0; i < n; i++) {
			mas[i] = (int)(rand() % 900) / 20 - 20;
		}
	}
	void Class4::output_mas(double* mas, int len, DataGridView^ grid) {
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
	void Class4::enter_2mas(double** mas, int n, int m) {
		srand(unsigned(time(NULL)));
		for (int i = 0; i < n; i++) {
			mas[i] = new double[m];
			for (int j = 0; j < m; j++) {
				mas[i][j] = (double)(rand() % 100) - 20;
			}
		}
	}
	void Class4::output_2mas(double** mas, int n, int m, DataGridView^ grid) {
		grid->ColumnCount = m + 1;
		grid->RowCount = n + 1;
		grid->Rows[0]->Cells[0]->Value = "[" + n + "]" + "[" + m + "]";
		for (int i = 0; i < n; i++)
			grid->Rows[i + 1]->Cells[0]->Value = "[" + i + "]";
		for (int j = 0; j < m; j++)
			grid->Rows[0]->Cells[j + 1]->Value = "[" + j + "]";
		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				grid->Rows[i + 1]->Cells[j + 1]->Value = mas[i][j];
		int sum1 = 0, sum2 = 0;
		for (int s = 0; s < grid->ColumnCount; ++s)
			sum1 += grid->Columns[s]->Width;
		if (sum1 > 730)
			grid->Width = 730;
		else
			grid->Width = sum1 + 3;
		for (int r = 0; r < grid->RowCount; r++)
			sum2 += grid->Rows[r]->Height;
		if (sum2 > 230)
			grid->Height = 230;
		else
			grid->Height = sum2 + 3;
	}
	void Class4::calculate_сolumn_sum_and_product(double** mas, int rows, int column, int& sum, int& product) {
		sum = 0;
		product = 1;
		for (int i = 0; i < rows; ++i) {
			sum += mas[i][column];
			product *= mas[i][column];
		}
	}
	double* Class4::new_mas(double** mas, int n, int m, int& j, double sum) {
		j = 0;
		for (int i = 0; i < n; i++) {
			for (int k = 0; k < n; k++) {
				if (mas[i][k] < sum) {
					j++;
				}
			}
		}
		double* result = new double[j];
		int index = 0;
		for (int i = 0; i < n; i++) {
			for (int k = 0; k < m; k++) {
				if (mas[i][k] < sum) {
					result[index++] = mas[i][k];
				}
			}
		}
		return result;
	}
	void Class4::ZapisWord(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g)
	{
		auto Wrd = gcnew Word::ApplicationClass();
		Wrd->Visible = true;
		auto inf = Type::Missing;
		String^ str;
		auto Doc = Wrd->Documents->Add(inf, inf, inf, inf);
		Wrd->Selection->TypeText("Исходный массив");

		Object^ t1 = Word::WdDefaultTableBehavior::wdWord9TableBehavior;
		Object^ t2 = Word::WdAutoFitBehavior::wdAutoFitContent;
		Word::Table^ tb1 = Wrd->ActiveDocument->Tables->Add(Wrd->Selection->Range, n + 3, m + 1, t1, t2);

		tb1->Cell(1, 1)->Range->InsertAfter("[" + Convert::ToString(n) + "][" + Convert::ToString(m) + "]");

		for (int i = 0; i < n; i++)
			tb1->Cell(i + 2, 1)->Range->InsertAfter("[" + Convert::ToString(i) + "]");

		for (int j = 0; j < m; j++)
			tb1->Cell(1, j + 2)->Range->InsertAfter("[" + Convert::ToString(j) + "]");

		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
			{
				str = String::Format("{0:f2}", mas[i][j]);
				tb1->Cell(i + 2, j + 2)->Range->InsertAfter(str);
			}

		tb1->Cell(n + 2, 1)->Range->InsertAfter("Сумма столбцов");
		str = String::Format("{0}", column_sum);
		tb1->Cell(n + 2, 2)->Merge(tb1->Cell(n + 2, m + 1));
		tb1->Cell(n + 2, 2)->Range->InsertAfter(str);

		tb1->Cell(n + 3, 1)->Range->InsertAfter("Произведение столбцов");
		str = String::Format("{0}", column_product);
		tb1->Cell(n + 3, 2)->Merge(tb1->Cell(n + 3, m + 1));
		tb1->Cell(n + 3, 2)->Range->InsertAfter(str);

		Object^ t3 = Word::WdUnits::wdLine;
		Object^ add_str = n + 5;
		Wrd->Selection->MoveDown(t3, add_str, inf);

		Wrd->Selection->TypeText("Результирующий массив (элементы < суммы столбцов):");
		Word::Table^ tb2 = Wrd->ActiveDocument->Tables->Add(Wrd->Selection->Range, 2, g, t1, t2);

		for (int i = 0; i < g; i++)
		{
			tb2->Cell(1, i + 1)->Range->InsertAfter("[" + Convert::ToString(i) + "]");
			str = String::Format("{0:f2}", rezmas[i]);
			tb2->Cell(2, i + 1)->Range->InsertAfter(str);
		}
	}
	void Class4::ZapisExcel(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g)
	{
		auto XL = gcnew Microsoft::Office::Interop::Excel::ApplicationClass();
		XL->Visible = true;
		Object^ t = Type::Missing;

		auto Workbook = XL->Workbooks->Add(t);
		auto Worksheet = (Microsoft::Office::Interop::Excel::Worksheet^)XL->ActiveSheet;
		String^ str;

		XL->Cells[1, 1] = "Исходный массив [" + Convert::ToString(n) + "][" + Convert::ToString(m) + "]";

		for (int j = 0; j < m; j++)
		{
			XL->Cells[2, j + 1] = "[" + Convert::ToString(j) + "]";
		}

		for (int i = 0; i < n; i++)
		{
			XL->Cells[i + 3, 1] = "[" + Convert::ToString(i) + "]";
			for (int j = 0; j < m; j++)
			{
				str = String::Format("{0:f2}", mas[i][j]);
				XL->Cells[i + 3, j + 2] = str;
			}
		}

		XL->Cells[n + 3, 1] = "Сумма столбцов:";
		XL->Cells[n + 3, 2] = Convert::ToString(column_sum);

		XL->Cells[n + 4, 1] = "Произведение столбцов:";
		XL->Cells[n + 4, 2] = Convert::ToString(column_product);

		XL->Cells[n + 6, 1] = "Результирующий массив (элементы < суммы столбца):";

		for (int i = 0; i < g; i++)
		{
			XL->Cells[n + 7, i + 1] = "[" + Convert::ToString(i) + "]";
		}

		for (int i = 0; i < g; i++)
		{
			str = String::Format("{0:f2}", rezmas[i]);
			XL->Cells[n + 8, i + 1] = str;
		}

		Microsoft::Office::Interop::Excel::Range^ usedRange = Worksheet->UsedRange;
		usedRange->Columns->AutoFit();
	}
	void Class4::OutputTxtFile(double** mas, double* rezmas, int n, int m, int column_sum, int column_product, int g)
	{
		if (mas == nullptr || rezmas == nullptr)
		{
			MessageBox::Show(
				"Ошибка: получены неинициализированные параметры",
				"Ошибка",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error);
			return;
		}

		try
		{
			String^ fname = Microsoft::VisualBasic::Interaction::InputBox(
				"Введите путь к файлу и укажите его имя. Расширение добавится автоматически",
				"Ввод",
				"",
				-1,
				-1);

			if (String::IsNullOrEmpty(fname))
			{
				MessageBox::Show(
					"Не указано имя файла",
					"Ошибка",
					MessageBoxButtons::OK,
					MessageBoxIcon::Error);
				return;
			}

			fname += ".txt";

			StreamWriter^ sw = gcnew StreamWriter(
				fname,
				false,
				Encoding::GetEncoding(1251));

			try
			{
				sw->WriteLine("Размер массива: [{0}][{1}]", n, m);
				sw->WriteLine("\nИсходный массив:");

				sw->Write("       ");
				for (int j = 0; j < m; j++)
				{
					sw->Write(String::Format("[{0}]     ", j));
				}
				sw->WriteLine();

				for (int i = 0; i < n; i++)
				{
					sw->Write(String::Format("[{0}]  ", i));
					for (int j = 0; j < m; j++)
					{
						sw->Write(String::Format("{0,8:f2}", mas[i][j]));
					}
					sw->WriteLine();
				}

				sw->WriteLine("\nСумма элементов столбцов: {0}", column_sum);
				sw->WriteLine("Произведение элементов столбцов: {0}", column_product);

				sw->WriteLine("\nРезультирующий массив (элементы < суммы столбцов):");

				for (int i = 0; i < g; i++)
				{
					sw->WriteLine(String::Format("[{0}] {1:f2}", i, rezmas[i]));
				}
			}
			finally
			{
				if (sw != nullptr)
				{
					sw->Close();
					delete sw;
				}
			}

			MessageBox::Show(
				"Запись в текстовый файл произведена успешно!",
				"Успех",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(
				String::Format("Ошибка при записи в файл:\n{0}", ex->Message),
				"Ошибка",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error);
		}
	}
	void Class4::generate_row(double* mas, int m)
	{
		for (int j = 0; j < m; j++)
		{
			mas[j] = (double)(rand() % 100) - 20;
		}
	}
	void Class4::insert_row(double*** matrix, int n, int m, int insertAfter, double* newRow, int& newRowsCount) {
		newRowsCount = n + 1;
		double** newMatrix = new double* [newRowsCount];
		for (int i = 0; i <= insertAfter; i++) {
			newMatrix[i] = (*matrix)[i];
		}
		newMatrix[insertAfter + 1] = newRow;
		for (int i = insertAfter + 1; i < n; i++) {
			newMatrix[i + 1] = (*matrix)[i];
		}
		delete[] * matrix;
		*matrix = newMatrix;
	}
	int Class4::count_rows_with_non_divisible(double** mas, int n, int m)
	{
		int count = 0;

		for (int i = 0; i < n; i++)
		{
			int j = n - i - 1;
			if ((int)mas[i][j] % 5 != 0)
			{
				count++;
			}
		}
		return count;
	}
	void Class4::delete_column(double*** matrix, int* rows, int* cols, int column_index)
	{
		int new_cols = *cols - 1;
		double** new_matrix = new double* [*rows];
		for (int i = 0; i < *rows; i++)
		{
			new_matrix[i] = new double[new_cols];
			for (int j = 0, new_j = 0; j < *cols; j++)
			{
				if (j != column_index)
				{
					new_matrix[i][new_j] = (*matrix)[i][j];
					new_j++;
				}
			}
		}
		for (int i = 0; i < *rows; i++)
		{
			delete[](*matrix)[i];
		}
		delete[] * matrix;
		*matrix = new_matrix;
		*cols = new_cols;
	}
}




