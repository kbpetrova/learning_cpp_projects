#pragma once
#include <math.h>
#include "Массивы.h"

namespace PetrovaProg {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace DLLбиблиотека2;

	/// <summary>
	/// Сводка для Лабораторная6
	/// </summary>
	public ref class Лабораторная6 : public System::Windows::Forms::Form
	{
	public:
		Лабораторная6(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~Лабораторная6()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::PictureBox^ pictureBox1;


	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Лабораторная6::typeid));
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(734, 457);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(125, 31);
			this->button3->TabIndex = 22;
			this->button3->Text = L"Следующая";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Лабораторная6::button3_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(640, 457);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 31);
			this->button1->TabIndex = 23;
			this->button1->Text = L"Назад";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Лабораторная6::button1_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) {
				this->Column1,
					this->Column2
			});
			this->dataGridView1->Location = System::Drawing::Point(12, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(466, 476);
			this->dataGridView1->TabIndex = 24;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"i";
			this->Column1->MinimumWidth = 8;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 150;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"x";
			this->Column2->MinimumWidth = 8;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 150;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(676, 290);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(175, 26);
			this->textBox1->TabIndex = 25;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(676, 208);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(175, 26);
			this->textBox2->TabIndex = 26;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(707, 400);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(113, 29);
			this->button2->TabIndex = 27;
			this->button2->Text = L"Вычислить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Лабораторная6::button2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(687, 185);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(154, 20);
			this->label1->TabIndex = 28;
			this->label1->Text = L"Найденный корень";
			this->label1->Click += gcnew System::EventHandler(this, &Лабораторная6::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(676, 247);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(175, 40);
			this->label2->TabIndex = 29;
			this->label2->Text = L"Значение функции от\r\n   найденного корня";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(495, 12);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(346, 40);
			this->label3->TabIndex = 30;
			this->label3->Text = L"Задание: найти корни уравнения, используя\r\nметод Ньютона";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(515, 208);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 26);
			this->textBox3->TabIndex = 31;
			this->textBox3->Text = L"0";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(515, 293);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 26);
			this->textBox4->TabIndex = 32;
			this->textBox4->Text = L"1,57";
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(515, 370);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(100, 26);
			this->textBox5->TabIndex = 33;
			this->textBox5->Text = L"1e-10";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(493, 185);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(132, 20);
			this->label4->TabIndex = 34;
			this->label4->Text = L"Начало отрезка";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(505, 260);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(120, 20);
			this->label5->TabIndex = 35;
			this->label5->Text = L"Конец отрезка";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(484, 347);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(189, 20);
			this->label6->TabIndex = 36;
			this->label6->Text = L"Значение приближения";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(484, 400);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(215, 40);
			this->label7->TabIndex = 38;
			this->label7->Text = L"Максимальное количество\r\n              итераций";
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(515, 443);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(100, 26);
			this->textBox6->TabIndex = 37;
			this->textBox6->Text = L"10";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(663, 319);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(206, 40);
			this->label8->TabIndex = 40;
			this->label8->Text = L"Количество совершённых\r\n              итераций";
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(707, 362);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(100, 26);
			this->textBox7->TabIndex = 39;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(488, 55);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(371, 127);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 41;
			this->pictureBox1->TabStop = false;
			// 
			// Лабораторная6
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(871, 500);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->button3);
			this->Name = L"Лабораторная6";
			this->Text = L"Лабораторная6";
			this->Load += gcnew System::EventHandler(this, &Лабораторная6::Лабораторная6_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Owner->Show();
		this->Close();
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		double x1, x2, eps, x, iter, max_iter, f;
		try {
			x1 = Class2::Vvod(textBox3);
			x2 = Class2::Vvod(textBox4);
			eps = Class2::Vvod(textBox5);
			max_iter = Class2::Vvod(textBox6);
		}
		catch (System::FormatException^ e) {
			MessageBox::Show("Введён неверный тип данных.");
		}
		dataGridView1->Rows->Clear();
		dataGridView1->ColumnCount = 2;
		Class2::newton_method(x1, x2, x, eps, iter, max_iter, f, dataGridView1);
		Class2::Vivod(x, textBox2);
		Class2::Vivod(iter, textBox7);
		Class2::Vivod(f, textBox1);
	}
	private: System::Void textBox3_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
		if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
		{
			if (!(e->KeyChar.ToString() == "," && textBox3->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
				e->Handled = true;
		}
		if (e->KeyChar.Equals((char)13))
			textBox4->Focus();
	}
	private: System::Void textBox4_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
		if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
		{
			if (!(e->KeyChar.ToString() == "," && textBox4->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
				e->Handled = true;
		}
		if (e->KeyChar.Equals((char)13))
			textBox5->Focus();
	}
	private: System::Void textBox5_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
		if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
		{
			if (!(e->KeyChar.ToString() == "," && textBox5->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
				e->Handled = true;
		}
		if (e->KeyChar.Equals((char)13))
			textBox6->Focus();
	}
	private: System::Void textBox6_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
		if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
		{
			if (!(e->KeyChar.ToString() == "," && textBox6->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
				e->Handled = true;
		}
		if (e->KeyChar.Equals((char)13))
			textBox7->Focus();
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void Лабораторная6_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	Массивы^ f = gcnew Массивы();
	f->Owner = this;
	f->Show();
	this->Hide();
}
};
}
