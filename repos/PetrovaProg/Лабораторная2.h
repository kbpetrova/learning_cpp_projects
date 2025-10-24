#pragma once
#include "Лабораторная3.h"
#include <math.h>

namespace PetrovaProg {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace DLLбиблиотека;


	/// <summary>
	/// Сводка для Лабораторная2
	/// </summary>
	public ref class Лабораторная2 : public System::Windows::Forms::Form
	{
	public:
		Лабораторная2(void)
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
		~Лабораторная2()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label16;


	private: System::Windows::Forms::TextBox^ textBox3;

	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox11;
	private: System::Windows::Forms::TextBox^ textBox10;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox12;

	private: System::Windows::Forms::Label^ label19;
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Лабораторная2::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->label19 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 446);
			this->button1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(115, 29);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Назад";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Лабораторная2::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(854, 447);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(125, 29);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Следующая";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Лабораторная2::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(12, 406);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(115, 33);
			this->button3->TabIndex = 2;
			this->button3->Text = L"На главную";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Лабораторная2::button3_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(12, 9);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(573, 20);
			this->label4->TabIndex = 11;
			this->label4->Text = L"Условие: получить результат вычисления выражения по своему варианту\r\n";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(443, 73);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(206, 20);
			this->label5->TabIndex = 13;
			this->label5->Text = L"при х = 1,892 и у = -0,61";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(229, 51);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(208, 64);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 12;
			this->pictureBox1->TabStop = false;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(500, 157);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 26);
			this->textBox2->TabIndex = 17;
			this->textBox2->Text = L"-0,61";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(544, 134);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(16, 20);
			this->label2->TabIndex = 16;
			this->label2->Text = L"y";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(337, 157);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 26);
			this->textBox1->TabIndex = 15;
			this->textBox1->Text = L"1,892";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(379, 134);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(16, 20);
			this->label1->TabIndex = 14;
			this->label1->Text = L"x";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(42, 175);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(60, 20);
			this->label17->TabIndex = 38;
			this->label17->Text = L"return -";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(26, 228);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(77, 20);
			this->label16->TabIndex = 37;
			this->label16->Text = L"void тип -";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(124, 172);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(163, 26);
			this->textBox3->TabIndex = 34;
			this->textBox3->TextChanged += gcnew System::EventHandler(this, &Лабораторная2::textBox3_TextChanged);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(435, 445);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(110, 30);
			this->button4->TabIndex = 39;
			this->button4->Text = L"Вычислить";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Лабораторная2::button4_Click);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(124, 222);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(163, 26);
			this->textBox4->TabIndex = 40;
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(393, 196);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(257, 20);
			this->label15->TabIndex = 60;
			this->label15->Text = L"Округлённое в большую сторону";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(724, 354);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(243, 20);
			this->label14->TabIndex = 59;
			this->label14->Text = L"Значение L после приращения";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(723, 276);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(244, 20);
			this->label13->TabIndex = 58;
			this->label13->Text = L"Значение К после приращения";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(668, 196);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(322, 20);
			this->label12->TabIndex = 57;
			this->label12->Text = L"Значение постфиксного инкремента L++";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(362, 354);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(315, 20);
			this->label11->TabIndex = 56;
			this->label11->Text = L"Значение префиксного инкремента ++К";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(392, 276);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(258, 20);
			this->label10->TabIndex = 55;
			this->label10->Text = L"Округлённое в меньшую сторону";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(482, 196);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(0, 20);
			this->label9->TabIndex = 54;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(26, 354);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(261, 20);
			this->label8->TabIndex = 53;
			this->label8->Text = L"Целая часть результата (явно) L\r\n";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(26, 276);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(280, 20);
			this->label7->TabIndex = 52;
			this->label7->Text = L"Целая часть результата (неявно) К\r\n";
			// 
			// textBox11
			// 
			this->textBox11->Location = System::Drawing::Point(794, 377);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(100, 26);
			this->textBox11->TabIndex = 51;
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(794, 299);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(100, 26);
			this->textBox10->TabIndex = 50;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(794, 219);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(100, 26);
			this->textBox9->TabIndex = 49;
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(466, 377);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(100, 26);
			this->textBox8->TabIndex = 48;
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(463, 299);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(100, 26);
			this->textBox7->TabIndex = 47;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(463, 219);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(100, 26);
			this->textBox6->TabIndex = 46;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(105, 377);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(100, 26);
			this->textBox5->TabIndex = 45;
			// 
			// textBox12
			// 
			this->textBox12->Location = System::Drawing::Point(105, 299);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(100, 26);
			this->textBox12->TabIndex = 44;
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Location = System::Drawing::Point(101, 134);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(135, 20);
			this->label19->TabIndex = 41;
			this->label19->Text = L"Вещественное а";
			// 
			// Лабораторная2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(991, 488);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox11);
			this->Controls->Add(this->textBox10);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->textBox8);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox12);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->Name = L"Лабораторная2";
			this->Text = L"Лабораторная2";
			this->Load += gcnew System::EventHandler(this, &Лабораторная2::Лабораторная2_Load);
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
		Лабораторная3^ f = gcnew Лабораторная3();
		f->Owner = this;
		f->Show();
		this->Hide();
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	double x, y, a;
	try {
		x = Class1::Vvod(textBox1);
		y = Class1::Vvod(textBox2);
		if (cos(x) == 0) {
			MessageBox::Show("Ошибка: деление на ноль. Пожалуйста, введите другие значения.");
		}
		else {
			a = Class1::Calc(x, y);
		}
	}
	catch (System::FormatException^ e) {
		MessageBox::Show("Введён неверный тип данных.");
	}
	double k = round(a);
	double l = int(a);
	Class1::Vivod(a, textBox3);
	Class1::Vivod(ceil(a), textBox6);
	Class1::Vivod(floor(a), textBox7);
	Class1::Vivod(round(k), textBox12);
	Class1::Vivod(round(l), textBox5);
	Class1::Vivod(round(++k), textBox8);
	Class1::Vivod(round(l++), textBox9);
	Class1::Vivod(k, textBox10);
	Class1::Vivod(l, textBox11);
	Class1::VoidCalc(x, y, textBox4);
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
private: System::Void Лабораторная2_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}

