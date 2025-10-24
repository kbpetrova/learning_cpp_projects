#pragma once
#include "Лабораторная5.h"

namespace PetrovaProg {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;	
	using namespace DLLбиблиотека2;


	/// <summary>
	/// Сводка для Лабораторная4
	/// </summary>
	public ref class Лабораторная4 : public System::Windows::Forms::Form
	{
	public:
		Лабораторная4(void)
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
		~Лабораторная4()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;

	private: System::Windows::Forms::Label^ label1;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ x;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ w;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::Label^ label12;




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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Лабораторная4::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->x = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->w = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 459);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(81, 29);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Назад";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Лабораторная4::button1_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(266, 193);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 26);
			this->textBox1->TabIndex = 1;
			this->textBox1->Text = L"-3,6";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(266, 225);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 26);
			this->textBox2->TabIndex = 2;
			this->textBox2->Text = L"5";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(266, 257);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 26);
			this->textBox3->TabIndex = 3;
			this->textBox3->Text = L"1,2";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(15, 199);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(230, 20);
			this->label1->TabIndex = 5;
			this->label1->Text = L"x1 (первое значение цикла) =";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(15, 231);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(247, 20);
			this->label3->TabIndex = 7;
			this->label3->Text = L"x2 (конечное значение цикла) =";
			this->label3->Click += gcnew System::EventHandler(this, &Лабораторная4::label3_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(15, 260);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(145, 20);
			this->label4->TabIndex = 8;
			this->label4->Text = L"step (шаг цикла) =";
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(646, 409);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(108, 39);
			this->button2->TabIndex = 9;
			this->button2->Text = L"Вычислить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Лабораторная4::button2_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToOrderColumns = true;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) { this->x, this->w });
			this->dataGridView1->Location = System::Drawing::Point(470, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(389, 391);
			this->dataGridView1->TabIndex = 10;
			// 
			// x
			// 
			this->x->AutoSizeMode = System::Windows::Forms::DataGridViewAutoSizeColumnMode::AllCells;
			this->x->HeaderText = L"X";
			this->x->MinimumWidth = 8;
			this->x->Name = L"x";
			this->x->Width = 56;
			// 
			// w
			// 
			this->w->AutoSizeMode = System::Windows::Forms::DataGridViewAutoSizeColumnMode::AllCells;
			this->w->HeaderText = L"W";
			this->w->MinimumWidth = 8;
			this->w->Name = L"w";
			this->w->Width = 60;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(16, 59);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(436, 88);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 11;
			this->pictureBox1->TabStop = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(12, 12);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(452, 40);
			this->label2->TabIndex = 12;
			this->label2->Text = L"Задание: осуществить расчёт кусочно-ломаной функции, \r\nизпользуя цикл с границами"
				L" [х1, х2] и шагом step";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(12, 150);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(394, 40);
			this->label5->TabIndex = 13;
			this->label5->Text = L"Границы цикла, шаг, значения переменных а, b и с \r\nвыбираются на своё усмотрение."
				L"";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(15, 343);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(381, 60);
			this->label6->TabIndex = 14;
			this->label6->Text = L"Также необходимо вывести максимальное (max) \r\nи минимальное (min) значения функци"
				L"и, \r\nсумму отрицательных значений (negsum)";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(16, 431);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(91, 26);
			this->textBox4->TabIndex = 15;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(123, 431);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(176, 26);
			this->textBox5->TabIndex = 16;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(315, 431);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(176, 26);
			this->textBox6->TabIndex = 17;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(43, 408);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(38, 20);
			this->label7->TabIndex = 18;
			this->label7->Text = L"max";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(194, 408);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(34, 20);
			this->label8->TabIndex = 19;
			this->label8->Text = L"min";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(374, 409);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(66, 20);
			this->label9->TabIndex = 20;
			this->label9->Text = L"negsum";
			this->label9->Click += gcnew System::EventHandler(this, &Лабораторная4::label9_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(734, 454);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(125, 28);
			this->button3->TabIndex = 21;
			this->button3->Text = L"Следующая";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Лабораторная4::button3_Click);
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(81, 318);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(100, 26);
			this->textBox7->TabIndex = 22;
			this->textBox7->Text = L"2";
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(81, 286);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(100, 26);
			this->textBox8->TabIndex = 23;
			this->textBox8->Text = L"2";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(15, 321);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(35, 20);
			this->label10->TabIndex = 24;
			this->label10->Text = L"b = ";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(15, 292);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(31, 20);
			this->label11->TabIndex = 25;
			this->label11->Text = L"a =";
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(266, 300);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(100, 26);
			this->textBox9->TabIndex = 26;
			this->textBox9->Text = L"3,5";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(202, 303);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(30, 20);
			this->label12->TabIndex = 27;
			this->label12->Text = L"c =";
			// 
			// Лабораторная4
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(871, 500);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->textBox8);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button1);
			this->Name = L"Лабораторная4";
			this->Text = L"Лабораторная4";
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
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	double x1, x2, step, a, b, c, min = 0, max = 0, negsum = 0;
	try {
		x1 = Class2::Vvod(textBox1);
		x2 = Class2::Vvod(textBox2);
		step = Class2::Vvod(textBox3);
		a = Class2::Vvod(textBox8);
		b = Class2::Vvod(textBox7);
		c = Class2::Vvod(textBox9);
	}
	catch (System::FormatException^ e) {
		MessageBox::Show("Введён неверный тип данных.");
	}
	dataGridView1->Rows->Clear();
	dataGridView1->ColumnCount = 2;
	Class2::Tabul(x1, x2, step, a, b, c, min, max, negsum, dataGridView1);
	Class2::Vivod(min, textBox5);
	Class2::Vivod(max, textBox4);
	Class2::Vivod(negsum, textBox6);
}
private: System::Void textBox1_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
	{
		if (!(e->KeyChar.ToString() == "," && textBox1->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
			e->Handled = true;
	}
	if (e->KeyChar.Equals((char)13))
		textBox2->Focus();
}
private: System::Void textBox2_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	if (!Char::IsDigit(e->KeyChar) && !(Char::IsControl(e->KeyChar)))
	{
		if (!(e->KeyChar.ToString() == "," && textBox2->Text->IndexOf(",") == -1) && !(e->KeyChar.ToString() == ","))
			e->Handled = true;
	}
	if (e->KeyChar.Equals((char)13))
		textBox3->Focus();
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
		textBox6->Focus();
}
private: System::Void label9_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	Лабораторная5^ f = gcnew Лабораторная5();
	f->Owner = this;
	f->Show();
	this->Hide();
}
};
}
