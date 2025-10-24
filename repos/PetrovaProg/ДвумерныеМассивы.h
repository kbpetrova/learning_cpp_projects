#pragma once

namespace PetrovaProg {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace DLLбиблиотека4;
	using namespace Microsoft::VisualBasic;

	/// <summary>
	/// Сводка для ДвумерныеМассивы
	/// </summary>
	public ref class ДвумерныеМассивы : public System::Windows::Forms::Form
	{
	public:
		ДвумерныеМассивы(void)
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
		~ДвумерныеМассивы()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label2;

	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView3;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DataGridView^ dataGridView2;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::DataGridView^ dataGridView4;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ДвумерныеМассивы::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView3 = (gcnew System::Windows::Forms::DataGridView());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->dataGridView4 = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView4))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(9, 10);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(1045, 140);
			this->label1->TabIndex = 49;
			this->label1->Text = resources->GetString(L"label1.Text");
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(522, 655);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(232, 35);
			this->button2->TabIndex = 48;
			this->button2->Text = L"Выполнить работу\r\n";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &ДвумерныеМассивы::button2_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(9, 171);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(146, 20);
			this->label4->TabIndex = 47;
			this->label4->Text = L"Исходный массив:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(9, 360);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(265, 20);
			this->label2->TabIndex = 46;
			this->label2->Text = L"Полученный одномерный массив:";
			// 
			// dataGridView1
			// 
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->dataGridView1->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->ColumnHeadersVisible = false;
			this->dataGridView1->Location = System::Drawing::Point(9, 194);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(240, 98);
			this->dataGridView1->TabIndex = 44;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(1142, 659);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(125, 31);
			this->button3->TabIndex = 43;
			this->button3->Text = L"Следующая";
			this->button3->UseVisualStyleBackColor = true;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(1061, 659);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 31);
			this->button1->TabIndex = 42;
			this->button1->Text = L"Назад";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &ДвумерныеМассивы::button1_Click);
			// 
			// dataGridView3
			// 
			this->dataGridView3->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->dataGridView3->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dataGridView3->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView3->ColumnHeadersVisible = false;
			this->dataGridView3->Location = System::Drawing::Point(9, 508);
			this->dataGridView3->Name = L"dataGridView3";
			this->dataGridView3->RowHeadersVisible = false;
			this->dataGridView3->RowHeadersWidth = 62;
			this->dataGridView3->RowTemplate->Height = 28;
			this->dataGridView3->Size = System::Drawing::Size(240, 98);
			this->dataGridView3->TabIndex = 50;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(5, 485);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(474, 20);
			this->label3->TabIndex = 51;
			this->label3->Text = L"Полученный двумерныйй массив с дополнительной строкой:";
			// 
			// dataGridView2
			// 
			this->dataGridView2->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->dataGridView2->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView2->ColumnHeadersVisible = false;
			this->dataGridView2->Location = System::Drawing::Point(13, 383);
			this->dataGridView2->Name = L"dataGridView2";
			this->dataGridView2->RowHeadersVisible = false;
			this->dataGridView2->RowHeadersWidth = 62;
			this->dataGridView2->RowTemplate->Height = 28;
			this->dataGridView2->Size = System::Drawing::Size(240, 82);
			this->dataGridView2->TabIndex = 52;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(440, 171);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(441, 20);
			this->label5->TabIndex = 54;
			this->label5->Text = L"Полученный двумерныйй массив с удалённый столбцом:";
			// 
			// dataGridView4
			// 
			this->dataGridView4->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->dataGridView4->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dataGridView4->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView4->ColumnHeadersVisible = false;
			this->dataGridView4->Location = System::Drawing::Point(444, 194);
			this->dataGridView4->Name = L"dataGridView4";
			this->dataGridView4->RowHeadersVisible = false;
			this->dataGridView4->RowHeadersWidth = 62;
			this->dataGridView4->RowTemplate->Height = 28;
			this->dataGridView4->Size = System::Drawing::Size(240, 98);
			this->dataGridView4->TabIndex = 53;
			// 
			// ДвумерныеМассивы
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1279, 725);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->dataGridView4);
			this->Controls->Add(this->dataGridView2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->dataGridView3);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button1);
			this->Name = L"ДвумерныеМассивы";
			this->Text = L"ДвумерныеМассивы";
			this->Load += gcnew System::EventHandler(this, &ДвумерныеМассивы::ДвумерныеМассивы_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView4))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Owner->Show();
		this->Close();
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ r = Interaction::InputBox("Введите количество сток в массиве", "Ввод", "", -1, -1);
	int n = Convert::ToInt16(r);
	String^ c = Interaction::InputBox("Введите количество столбцов в массиве", "Ввод", "", -1, -1);
	int m = Convert::ToInt16(c);
	double** mas = new double* [n];
	int g = 0;
	Class4::enter_2mas(mas, n, m);
	Class4::output_2mas(mas, n, m, dataGridView1);
	int sum, product, j;
	String^ column_index = Interaction::InputBox("Введите индекс столбца для вычисления суммы и произведения элементов", "Ввод", "", -1, -1);
	int col_index = Convert::ToInt16(column_index);
	Class4::calculate_сolumn_sum_and_product(mas, n, col_index, sum, product);
	MessageBox::Show(String::Format("Сумма: {0}\nПроизведение: {1}", sum, product), "Результат");
	double* mas1 = Class4::new_mas(mas, n, m, j, sum);
	Class4::output_mas(mas1, j, dataGridView2);
	Class4::ZapisWord(mas, mas1, n, m, sum, product, j);
	Class4::ZapisExcel(mas, mas1, n, m, sum, product, j);
	Class4::OutputTxtFile(mas, mas1, n, m, sum, product, j);

	// Алгоритм 1 
	String^ insertIndexStr = Interaction::InputBox("Введите индекс строки после которой вставить новую строку", "Ввод", "", -1, -1);
	int insertIndex = Convert::ToInt32(insertIndexStr);
	double** mass = new double* [n];
	for (int i = 0; i < n; i++) {
		mass[i] = new double[m];
		for (int j = 0; j < m; j++) {
			mass[i][j] = mas[i][j];
		}
	}
	double* newRow = new double[m];
	Class4::generate_row(newRow, m);
	int newRowCount;
	Class4::insert_row(&mass, n, m, insertIndex, newRow, newRowCount);
	Class4::output_2mas(mass, newRowCount, m, dataGridView3);
	delete[] mass;  
	
	// алгоритм 3d
	int result = Class4::count_rows_with_non_divisible(mas, n, m);
	MessageBox::Show("Количество строк с элементом на побочной диагонали, не делящимся на 5: " + result, "Результат");

	// алгоритм 12
	String^ colIndexStr = Interaction::InputBox("Введите индекс столбца", "Удаление столбца", "", -1, -1);
	int colIndex = Convert::ToInt32(colIndexStr);
	Class4::delete_column(&mas, &n, &m, colIndex);
	Class4::output_2mas(mas, n, m, dataGridView4);
}
private: System::Void ДвумерныеМассивы_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
