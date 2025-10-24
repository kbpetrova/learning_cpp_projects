#pragma once

#include <Windows.h>

namespace PetrovaProg {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace System::Windows::Forms::DataVisualization::Charting;

    // Класс формы авторизации
    public ref class AuthForm : public System::Windows::Forms::Form
    {
    public:
        AuthForm(void)
        {
            InitializeComponent();
        }

        property String^ UserName{
            String ^ get() { return userName; }
        }

    protected:
        ~AuthForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::TextBox^ nameTextBox;
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Button^ okButton;
        System::ComponentModel::Container^ components;
        String^ userName;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->nameTextBox = (gcnew System::Windows::Forms::TextBox());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->okButton = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // nameTextBox
            // 
            this->nameTextBox->Location = System::Drawing::Point(12, 38);
            this->nameTextBox->Name = L"nameTextBox";
            this->nameTextBox->Size = System::Drawing::Size(260, 26);
            this->nameTextBox->TabIndex = 0;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(12, 15);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(164, 20);
            this->label1->TabIndex = 1;
            this->label1->Text = L"Введите ваше имя:";
            // 
            // okButton
            // 
            this->okButton->DialogResult = System::Windows::Forms::DialogResult::OK;
            this->okButton->Location = System::Drawing::Point(197, 70);
            this->okButton->Name = L"okButton";
            this->okButton->Size = System::Drawing::Size(75, 30);
            this->okButton->TabIndex = 2;
            this->okButton->Text = L"OK";
            this->okButton->UseVisualStyleBackColor = true;
            this->okButton->Click += gcnew System::EventHandler(this, &AuthForm::okButton_Click);
            // 
            // AuthForm
            // 
            this->AcceptButton = this->okButton;
            this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(284, 111);
            this->Controls->Add(this->okButton);
            this->Controls->Add(this->label1);
            this->Controls->Add(this->nameTextBox);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
            this->MaximizeBox = false;
            this->MinimizeBox = false;
            this->Name = L"AuthForm";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Авторизация";
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

    private:
        System::Void okButton_Click(System::Object^ sender, System::EventArgs^ e) {
            userName = nameTextBox->Text;
            if (String::IsNullOrEmpty(userName))
            {
                MessageBox::Show("Пожалуйста, введите ваше ФИО!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                this->DialogResult = System::Windows::Forms::DialogResult::None;
            }
        }
    };

    // Класс для проверки текстового ответа
    public ref class CheckAnswerForm : public System::Windows::Forms::Form
    {
    public:
        CheckAnswerForm(String^ userAnswer, String^ correctAnswer)
        {
            InitializeComponent();
            answerLabel->Text = "Ваш ответ: " + userAnswer;
            correctAnswerLabel->Text = "Правильный ответ: " + correctAnswer;
        }

        property bool IsAccepted{
            bool get() { return isAccepted; }
        }

    protected:
        ~CheckAnswerForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Label^ answerLabel;
        System::Windows::Forms::Label^ correctAnswerLabel;
        System::Windows::Forms::Button^ acceptButton;
        System::Windows::Forms::Button^ rejectButton;
        System::ComponentModel::Container^ components;
        bool isAccepted;


#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->answerLabel = (gcnew System::Windows::Forms::Label());
            this->correctAnswerLabel = (gcnew System::Windows::Forms::Label());
            this->acceptButton = (gcnew System::Windows::Forms::Button());
            this->rejectButton = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(12, 15);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(312, 20);
            this->label1->TabIndex = 0;
            this->label1->Text = L"Вопрос для самопроверки.";
            // 
            // answerLabel
            // 
            this->answerLabel->AutoSize = true;
            this->answerLabel->Location = System::Drawing::Point(12, 45);
            this->answerLabel->Name = L"answerLabel";
            this->answerLabel->Size = System::Drawing::Size(0, 20);
            this->answerLabel->TabIndex = 1;
            // 
            // correctAnswerLabel
            // 
            this->correctAnswerLabel->AutoSize = true;
            this->correctAnswerLabel->Location = System::Drawing::Point(12, 75);
            this->correctAnswerLabel->Name = L"correctAnswerLabel";
            this->correctAnswerLabel->Size = System::Drawing::Size(0, 20);
            this->correctAnswerLabel->TabIndex = 2;
            // 
            // acceptButton
            // 
            this->acceptButton->Location = System::Drawing::Point(12, 190);
            this->acceptButton->Name = L"acceptButton";
            this->acceptButton->Size = System::Drawing::Size(150, 30);
            this->acceptButton->TabIndex = 3;
            this->acceptButton->Text = L"Засчитать";
            this->acceptButton->UseVisualStyleBackColor = true;
            this->acceptButton->Click += gcnew System::EventHandler(this, &CheckAnswerForm::acceptButton_Click);
            // 
            // rejectButton
            // 
            this->rejectButton->Location = System::Drawing::Point(168, 190);
            this->rejectButton->Name = L"rejectButton";
            this->rejectButton->Size = System::Drawing::Size(150, 30);
            this->rejectButton->TabIndex = 4;
            this->rejectButton->Text = L"Не засчитать";
            this->rejectButton->UseVisualStyleBackColor = true;
            this->rejectButton->Click += gcnew System::EventHandler(this, &CheckAnswerForm::rejectButton_Click);
            // 
            // CheckAnswerForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(590, 240);
            this->Controls->Add(this->rejectButton);
            this->Controls->Add(this->acceptButton);
            this->Controls->Add(this->correctAnswerLabel);
            this->Controls->Add(this->answerLabel);
            this->Controls->Add(this->label1);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
            this->MaximizeBox = false;
            this->MinimizeBox = false;
            this->Name = L"CheckAnswerForm";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
            this->Text = L"Проверка ответа";
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

    private:
        System::Void acceptButton_Click(System::Object^ sender, System::EventArgs^ e) {
            isAccepted = true;
            this->DialogResult = System::Windows::Forms::DialogResult::OK;
            this->Close();
        }

        System::Void rejectButton_Click(System::Object^ sender, System::EventArgs^ e) {
            isAccepted = false;
            this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
            this->Close();
        }
    };

    // Класс приветственного окна
    public ref class WelcomeForm : public System::Windows::Forms::Form
    {
    public:
        WelcomeForm(String^ userName)
        {
            InitializeComponent();
            welcomeLabel->Text = userName + ", добро пожаловать\nв тест на тему \"Altair\"!";
        }

    protected:
        ~WelcomeForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Label^ welcomeLabel;
        System::Windows::Forms::Label^ rulesLabel;
        System::Windows::Forms::Button^ startButton;
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->welcomeLabel = (gcnew System::Windows::Forms::Label());
            this->rulesLabel = (gcnew System::Windows::Forms::Label());
            this->startButton = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // welcomeLabel
            // 
            this->welcomeLabel->AutoSize = true;
            this->welcomeLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->welcomeLabel->Location = System::Drawing::Point(10, 15);
            this->welcomeLabel->Name = L"welcomeLabel";
            this->welcomeLabel->Size = System::Drawing::Size(0, 25);
            this->welcomeLabel->TabIndex = 0;
            // 
            // rulesLabel
            // 
            this->rulesLabel->AutoSize = true;
            this->rulesLabel->Location = System::Drawing::Point(12, 60);
            this->rulesLabel->Name = L"rulesLabel";
            this->rulesLabel->Size = System::Drawing::Size(385, 60);
            this->rulesLabel->TabIndex = 1;
            this->rulesLabel->Text = L"Правила прохождения:\n1. На каждый вопрос дается только одна попытка\n2. Время прохождения теста - 20 минут\n3. За каждый правильный ответ начисляются баллы";
            // 
            // startButton
            // 
            this->startButton->Location = System::Drawing::Point(12, 140);
            this->startButton->Name = L"startButton";
            this->startButton->Size = System::Drawing::Size(150, 30);
            this->startButton->TabIndex = 2;
            this->startButton->Text = L"Начать тест";
            this->startButton->UseVisualStyleBackColor = true;
            this->startButton->Click += gcnew System::EventHandler(this, &WelcomeForm::startButton_Click);
            // 
            // WelcomeForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(450, 200);
            this->Controls->Add(this->startButton);
            this->Controls->Add(this->rulesLabel);
            this->Controls->Add(this->welcomeLabel);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
            this->MaximizeBox = false;
            this->MinimizeBox = false;
            this->Name = L"WelcomeForm";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Добро пожаловать!";
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

    private:
        System::Void startButton_Click(System::Object^ sender, System::EventArgs^ e) {
            this->DialogResult = System::Windows::Forms::DialogResult::OK;
            this->Close();
        }
    };

    // Главная форма теста
    public ref class ТестоваяПрограмма : public System::Windows::Forms::Form
    {
    public:
        ТестоваяПрограмма(void)
        {
            InitializeComponent();

            // Показываем форму авторизации
            AuthForm^ authForm = gcnew AuthForm();
            if (authForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
            {
                userName = authForm->UserName;
                userNameLabel->Text = "Пользователь: " + userName;
            }
            else
            {
                this->Close();
                return;
            }

            // Показываем приветственное окно
            WelcomeForm^ welcomeForm = gcnew WelcomeForm(userName);
            if (welcomeForm->ShowDialog() != System::Windows::Forms::DialogResult::OK)
            {
                this->Close();
                return;
            }

            InitializeQuestions();
            InitializeUI();
            ShowFirstQuestion();

            exitButton->Anchor = static_cast<AnchorStyles>(AnchorStyles::Right | AnchorStyles::Bottom);
            exitButton->BringToFront();
        }

    protected:
        ~ТестоваяПрограмма()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        // Элементы управления
        System::Windows::Forms::TabControl^ tabControl;
        System::Windows::Forms::TabPage^ questionsTab;
        System::Windows::Forms::TabPage^ resultsTab;
        System::Windows::Forms::ListBox^ questionsListBox;
        System::Windows::Forms::GroupBox^ questionGroupBox;
        System::Windows::Forms::ProgressBar^ progressBar;
        System::Windows::Forms::Label^ questionLabel;
        System::Windows::Forms::RadioButton^ option1;
        System::Windows::Forms::RadioButton^ option2;
        System::Windows::Forms::RadioButton^ option3;
        System::Windows::Forms::RadioButton^ option4;
        System::Windows::Forms::Button^ answerButton;
        System::Windows::Forms::RichTextBox^ openAnswerBox;
        System::Windows::Forms::Label^ scoreLabel;
        System::Windows::Forms::CheckBox^ checkBox1;
        System::Windows::Forms::CheckBox^ checkBox2;
        System::Windows::Forms::CheckBox^ checkBox3;
        System::Windows::Forms::CheckBox^ checkBox4;
        System::Windows::Forms::CheckedListBox^ checkedListBox;
        System::Windows::Forms::HScrollBar^ numberScrollBar;
        System::Windows::Forms::Panel^ scrollPanel;
        System::Windows::Forms::Label^ scrollValueLabel;
        System::Windows::Forms::ComboBox^ comboBox1;
        System::Windows::Forms::ComboBox^ comboBox2;
        System::Windows::Forms::ComboBox^ comboBox3;
        System::Windows::Forms::ComboBox^ comboBox4;
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Label^ label2;
        System::Windows::Forms::Label^ label3;
        System::Windows::Forms::Label^ label4;
        System::Windows::Forms::Label^ userNameLabel;
        System::Windows::Forms::Label^ timerLabel;
        System::Windows::Forms::Timer^ testTimer;
        System::Windows::Forms::DataGridView^ resultsGridView;
        System::Windows::Forms::DataVisualization::Charting::Chart^ resultsChart;
        System::ComponentModel::IContainer^ components;
        System::Windows::Forms::DateTimePicker^ yearDateTimePicker;
        System::Windows::Forms::Label^ yearLabel;
        System::Windows::Forms::PictureBox^ graphPictureBox;
        System::Drawing::Rectangle selectionRect;
        bool hasSelection; 
        System::Windows::Forms::Button^ exitButton;
        String^ userName;
        int timeLeft = 1200; 

        ref struct Question {
            String^ Text;
            int Type;
            array<String^>^ Options;
            array<String^>^ CorrectAnswers;
            int Points;
            bool IsAnswered;
            bool IsCorrect;
        };

        System::Collections::Generic::List<Question^>^ questions;
        int currentQuestionIndex;
        int totalScore;
        int maxScore;
        int answeredQuestionsCount;
        array<bool>^ answeredQuestions;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->components = (gcnew System::ComponentModel::Container());
            System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
            System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
            System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ТестоваяПрограмма::typeid));
            this->tabControl = (gcnew System::Windows::Forms::TabControl());
            this->questionsTab = (gcnew System::Windows::Forms::TabPage());
            this->questionsListBox = (gcnew System::Windows::Forms::ListBox());
            this->resultsTab = (gcnew System::Windows::Forms::TabPage());
            this->resultsChart = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
            this->resultsGridView = (gcnew System::Windows::Forms::DataGridView());
            this->questionGroupBox = (gcnew System::Windows::Forms::GroupBox());
            this->openAnswerBox = (gcnew System::Windows::Forms::RichTextBox());
            this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
            this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
            this->checkBox3 = (gcnew System::Windows::Forms::CheckBox());
            this->checkBox4 = (gcnew System::Windows::Forms::CheckBox());
            this->checkedListBox = (gcnew System::Windows::Forms::CheckedListBox());
            this->numberScrollBar = (gcnew System::Windows::Forms::HScrollBar());
            this->scrollValueLabel = (gcnew System::Windows::Forms::Label());
            this->scoreLabel = (gcnew System::Windows::Forms::Label());
            this->answerButton = (gcnew System::Windows::Forms::Button());
            this->option4 = (gcnew System::Windows::Forms::RadioButton());
            this->option3 = (gcnew System::Windows::Forms::RadioButton());
            this->option2 = (gcnew System::Windows::Forms::RadioButton());
            this->option1 = (gcnew System::Windows::Forms::RadioButton());
            this->questionLabel = (gcnew System::Windows::Forms::Label());
            this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
            this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
            this->comboBox3 = (gcnew System::Windows::Forms::ComboBox());
            this->comboBox4 = (gcnew System::Windows::Forms::ComboBox());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->progressBar = (gcnew System::Windows::Forms::ProgressBar());
            this->userNameLabel = (gcnew System::Windows::Forms::Label());
            this->timerLabel = (gcnew System::Windows::Forms::Label());
            this->testTimer = (gcnew System::Windows::Forms::Timer(this->components));
            this->tabControl->SuspendLayout();
            this->questionsTab->SuspendLayout();
            this->resultsTab->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->resultsChart))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->resultsGridView))->BeginInit();
            this->questionGroupBox->SuspendLayout();
            this->SuspendLayout();
            // 
            // tabControl
            // 
            this->tabControl->Controls->Add(this->questionsTab);
            this->tabControl->Controls->Add(this->resultsTab);
            this->tabControl->Location = System::Drawing::Point(12, 12);
            this->tabControl->Name = L"tabControl";
            this->tabControl->SelectedIndex = 0;
            this->tabControl->Size = System::Drawing::Size(281, 364);
            this->tabControl->TabIndex = 0;
            // 
            // questionsTab
            // 
            this->questionsTab->Controls->Add(this->questionsListBox);
            this->questionsTab->Location = System::Drawing::Point(4, 29);
            this->questionsTab->Name = L"questionsTab";
            this->questionsTab->Padding = System::Windows::Forms::Padding(3);
            this->questionsTab->Size = System::Drawing::Size(273, 331);
            this->questionsTab->TabIndex = 0;
            this->questionsTab->Text = L"Вопросы";
            this->questionsTab->UseVisualStyleBackColor = true;
            // 
            // questionsListBox
            // 
            this->questionsListBox->Dock = System::Windows::Forms::DockStyle::Fill;
            this->questionsListBox->FormattingEnabled = true;
            this->questionsListBox->ItemHeight = 20;
            this->questionsListBox->Location = System::Drawing::Point(3, 3);
            this->questionsListBox->Name = L"questionsListBox";
            this->questionsListBox->Size = System::Drawing::Size(267, 325);
            this->questionsListBox->TabIndex = 0;
            this->questionsListBox->SelectedIndexChanged += gcnew System::EventHandler(this, &ТестоваяПрограмма::questionsListBox_SelectedIndexChanged);
            // 
            // resultsTab
            // 
            this->resultsTab->Controls->Add(this->resultsChart);
            this->resultsTab->Controls->Add(this->resultsGridView);
            this->resultsTab->Location = System::Drawing::Point(4, 29);
            this->resultsTab->Name = L"resultsTab";
            this->resultsTab->Padding = System::Windows::Forms::Padding(3);
            this->resultsTab->Size = System::Drawing::Size(273, 331);
            this->resultsTab->TabIndex = 1;
            this->resultsTab->Text = L"Результаты";
            this->resultsTab->UseVisualStyleBackColor = true;
            // 
            // resultsChart
            // 
            chartArea1->Name = L"ChartArea1";
            this->resultsChart->ChartAreas->Add(chartArea1);
            this->resultsChart->Dock = System::Windows::Forms::DockStyle::Bottom;
            legend1->Name = L"Legend1";
            this->resultsChart->Legends->Add(legend1);
            this->resultsChart->Location = System::Drawing::Point(3, 171);
            this->resultsChart->Name = L"resultsChart";
            series1->ChartArea = L"ChartArea1";
            series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
            series1->IsValueShownAsLabel = true;
            series1->Legend = L"Legend1";
            series1->Name = L"Series1";
            this->resultsChart->Series->Add(series1);
            this->resultsChart->Size = System::Drawing::Size(267, 157);
            this->resultsChart->TabIndex = 1;
            this->resultsChart->Text = L"chart1";
            // 
            // resultsGridView
            // 
            this->resultsGridView->AllowUserToAddRows = false;
            this->resultsGridView->AllowUserToDeleteRows = false;
            this->resultsGridView->AllowUserToResizeColumns = false;
            this->resultsGridView->AllowUserToResizeRows = false;
            this->resultsGridView->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->resultsGridView->BackgroundColor = System::Drawing::SystemColors::Window;
            this->resultsGridView->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->resultsGridView->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::None;
            dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle1->BackColor = System::Drawing::SystemColors::Control;
            dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            dataGridViewCellStyle1->ForeColor = System::Drawing::SystemColors::WindowText;
            dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
            dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
            dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
            this->resultsGridView->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
            this->resultsGridView->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->resultsGridView->Dock = System::Windows::Forms::DockStyle::Top;
            this->resultsGridView->Location = System::Drawing::Point(3, 3);
            this->resultsGridView->MultiSelect = false;
            this->resultsGridView->Name = L"resultsGridView";
            this->resultsGridView->ReadOnly = true;
            this->resultsGridView->RowHeadersVisible = false;
            this->resultsGridView->RowHeadersWidth = 62;
            this->resultsGridView->RowTemplate->Height = 28;
            this->resultsGridView->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->resultsGridView->Size = System::Drawing::Size(267, 162);
            this->resultsGridView->TabIndex = 0;
            // 
            // questionGroupBox
            // 
            this->questionGroupBox->Controls->Add(this->openAnswerBox);
            this->questionGroupBox->Controls->Add(this->checkBox1);
            this->questionGroupBox->Controls->Add(this->checkBox2);
            this->questionGroupBox->Controls->Add(this->checkBox3);
            this->questionGroupBox->Controls->Add(this->checkBox4);
            this->questionGroupBox->Controls->Add(this->scoreLabel);
            this->questionGroupBox->Controls->Add(this->answerButton);
            this->questionGroupBox->Controls->Add(this->option4);
            this->questionGroupBox->Controls->Add(this->option3);
            this->questionGroupBox->Controls->Add(this->option2);
            this->questionGroupBox->Controls->Add(this->option1);
            this->questionGroupBox->Controls->Add(this->questionLabel);
            this->questionGroupBox->Controls->Add(this->comboBox1);
            this->questionGroupBox->Controls->Add(this->comboBox2);
            this->questionGroupBox->Controls->Add(this->comboBox3);
            this->questionGroupBox->Controls->Add(this->comboBox4);
            this->questionGroupBox->Controls->Add(this->label1);
            this->questionGroupBox->Controls->Add(this->label2);
            this->questionGroupBox->Controls->Add(this->label3);
            this->questionGroupBox->Controls->Add(this->label4);
            this->questionGroupBox->Location = System::Drawing::Point(302, 10);
            this->questionGroupBox->Name = L"questionGroupBox";
            this->questionGroupBox->Size = System::Drawing::Size(734, 420);
            this->questionGroupBox->TabIndex = 1;
            this->questionGroupBox->TabStop = false;
            this->questionGroupBox->Text = L"Вопрос";
            // 
            // openAnswerBox
            // 
            this->openAnswerBox->Location = System::Drawing::Point(6, 180);
            this->openAnswerBox->Name = L"openAnswerBox";
            this->openAnswerBox->Size = System::Drawing::Size(719, 180);
            this->openAnswerBox->TabIndex = 6;
            this->openAnswerBox->Text = L"";
            // 
            // checkBox1
            // 
            this->checkBox1->AutoSize = true;
            this->checkBox1->Location = System::Drawing::Point(7, 215);
            this->checkBox1->Name = L"checkBox1";
            this->checkBox1->Size = System::Drawing::Size(113, 24);
            this->checkBox1->TabIndex = 7;
            this->checkBox1->Text = L"checkBox1";
            this->checkBox1->UseVisualStyleBackColor = true;
            // 
            // checkBox2
            // 
            this->checkBox2->AutoSize = true;
            this->checkBox2->Location = System::Drawing::Point(7, 253);
            this->checkBox2->Name = L"checkBox2";
            this->checkBox2->Size = System::Drawing::Size(113, 24);
            this->checkBox2->TabIndex = 8;
            this->checkBox2->Text = L"checkBox2";
            this->checkBox2->UseVisualStyleBackColor = true;
            // 
            // checkBox3
            // 
            this->checkBox3->AutoSize = true;
            this->checkBox3->Location = System::Drawing::Point(7, 290);
            this->checkBox3->Name = L"checkBox3";
            this->checkBox3->Size = System::Drawing::Size(113, 24);
            this->checkBox3->TabIndex = 9;
            this->checkBox3->Text = L"checkBox3";
            this->checkBox3->UseVisualStyleBackColor = true;
            // 
            // checkBox4
            // 
            this->checkBox4->AutoSize = true;
            this->checkBox4->Location = System::Drawing::Point(7, 328);
            this->checkBox4->Name = L"checkBox4";
            this->checkBox4->Size = System::Drawing::Size(113, 24);
            this->checkBox4->TabIndex = 10;
            this->checkBox4->Text = L"checkBox4";
            this->checkBox4->UseVisualStyleBackColor = true;
            // 
            // scoreLabel
            // 
            this->scoreLabel->AutoSize = true;
            this->scoreLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->scoreLabel->Location = System::Drawing::Point(552, 390);
            this->scoreLabel->Name = L"scoreLabel";
            this->scoreLabel->Size = System::Drawing::Size(103, 20);
            this->scoreLabel->TabIndex = 7;
            this->scoreLabel->Text = L"Баллы: 0";
            // 
            // answerButton
            // 
            this->answerButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
                System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->answerButton->Location = System::Drawing::Point(6, 380);
            this->answerButton->Name = L"answerButton";
            this->answerButton->Size = System::Drawing::Size(135, 38);
            this->answerButton->TabIndex = 5;
            this->answerButton->Text = L"Ответить";
            this->answerButton->UseVisualStyleBackColor = true;
            this->answerButton->Click += gcnew System::EventHandler(this, &ТестоваяПрограмма::answerButton_Click);
            // 
            // option4
            // 
            this->option4->AutoSize = true;
            this->option4->Location = System::Drawing::Point(7, 327);
            this->option4->Name = L"option4";
            this->option4->Size = System::Drawing::Size(112, 24);
            this->option4->TabIndex = 4;
            this->option4->Text = L"Вариант 4";
            this->option4->UseVisualStyleBackColor = true;
            // 
            // option3
            // 
            this->option3->AutoSize = true;
            this->option3->Location = System::Drawing::Point(7, 290);
            this->option3->Name = L"option3";
            this->option3->Size = System::Drawing::Size(112, 24);
            this->option3->TabIndex = 3;
            this->option3->Text = L"Вариант 3";
            this->option3->UseVisualStyleBackColor = true;
            // 
            // option2
            // 
            this->option2->AutoSize = true;
            this->option2->Location = System::Drawing::Point(7, 252);
            this->option2->Name = L"option2";
            this->option2->Size = System::Drawing::Size(112, 24);
            this->option2->TabIndex = 2;
            this->option2->Text = L"Вариант 2";
            this->option2->UseVisualStyleBackColor = true;
            // 
            // option1
            // 
            this->option1->AutoSize = true;
            this->option1->Location = System::Drawing::Point(7, 214);
            this->option1->Name = L"option1";
            this->option1->Size = System::Drawing::Size(112, 24);
            this->option1->TabIndex = 1;
            this->option1->Text = L"Вариант 1";
            this->option1->UseVisualStyleBackColor = true;
            // 
            // questionLabel
            // 
            this->questionLabel->AutoSize = true;
            this->questionLabel->Location = System::Drawing::Point(6, 25);
            this->questionLabel->MaximumSize = System::Drawing::Size(700, 0);
            this->questionLabel->Name = L"questionLabel";
            this->questionLabel->Size = System::Drawing::Size(64, 20);
            this->questionLabel->TabIndex = 0;
            this->questionLabel->Text = L"Вопрос";
            // 
            // comboBox1
            // 
            this->comboBox1->FormattingEnabled = true;
            this->comboBox1->Location = System::Drawing::Point(7, 149);
            this->comboBox1->Name = L"comboBox1";
            this->comboBox1->Size = System::Drawing::Size(400, 28);
            this->comboBox1->TabIndex = 11;
            // 
            // comboBox2
            // 
            this->comboBox2->FormattingEnabled = true;
            this->comboBox2->Location = System::Drawing::Point(7, 204);
            this->comboBox2->Name = L"comboBox2";
            this->comboBox2->Size = System::Drawing::Size(400, 28);
            this->comboBox2->TabIndex = 12;
            // 
            // comboBox3
            // 
            this->comboBox3->FormattingEnabled = true;
            this->comboBox3->Location = System::Drawing::Point(7, 262);
            this->comboBox3->Name = L"comboBox3";
            this->comboBox3->Size = System::Drawing::Size(400, 28);
            this->comboBox3->TabIndex = 13;
            // 
            // comboBox4
            // 
            this->comboBox4->FormattingEnabled = true;
            this->comboBox4->Location = System::Drawing::Point(7, 320);
            this->comboBox4->Name = L"comboBox4";
            this->comboBox4->Size = System::Drawing::Size(400, 28);
            this->comboBox4->TabIndex = 14;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(7, 124);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(78, 20);
            this->label1->TabIndex = 19;
            this->label1->Text = L"Термин 1";
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(7, 183);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(78, 20);
            this->label2->TabIndex = 20;
            this->label2->Text = L"Термин 2";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(7, 239);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(78, 20);
            this->label3->TabIndex = 21;
            this->label3->Text = L"Термин 3";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Location = System::Drawing::Point(7, 295);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(78, 20);
            this->label4->TabIndex = 22;
            this->label4->Text = L"Термин 4";
            //
            // checkedlistbox1
            // 
            this->checkedListBox->FormattingEnabled = true;
            this->checkedListBox->Location = System::Drawing::Point(7, 165);
            this->checkedListBox->Name = L"checkedListBox";
            this->checkedListBox->Size = System::Drawing::Size(400, 75);
            this->checkedListBox->TabIndex = 23;
            // 
            // yearLabel
            // 
            this->yearLabel = gcnew System::Windows::Forms::Label();
            this->yearLabel->Location = System::Drawing::Point(20, 160);
            this->yearLabel->Name = L"yearLabel";
            this->yearLabel->Size = System::Drawing::Size(200, 20);
            this->yearLabel->Text = L"Выберите год:";
            this->yearLabel->Font = gcnew System::Drawing::Font("Microsoft Sans Serif", 10);
            // 
            // yearDateTimePicker
            // 
            this->yearDateTimePicker = gcnew System::Windows::Forms::DateTimePicker();
            this->yearDateTimePicker->Format = System::Windows::Forms::DateTimePickerFormat::Custom;
            this->yearDateTimePicker->CustomFormat = "yyyy"; 
            this->yearDateTimePicker->ShowUpDown = true;     
            this->yearDateTimePicker->MinDate = DateTime(2000, 1, 1); 
            this->yearDateTimePicker->MaxDate = DateTime::Now; 
            this->yearDateTimePicker->Value = DateTime(2010, 1, 1);
            this->yearDateTimePicker->Location = System::Drawing::Point(20, 180);
            this->yearDateTimePicker->Name = L"yearDateTimePicker";
            this->yearDateTimePicker->Size = System::Drawing::Size(120, 26);
            this->yearDateTimePicker->Font = gcnew System::Drawing::Font("Microsoft Sans Serif", 10);
            // 
            // graphPictureBox
            // 
            this->graphPictureBox = gcnew System::Windows::Forms::PictureBox();
            this->graphPictureBox->Image = System::Drawing::Image::FromFile("grafics.png");
            this->graphPictureBox->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom; 
            this->graphPictureBox->Size = System::Drawing::Size(400, 150);
            this->graphPictureBox->Location = System::Drawing::Point(20, 50);
            this->graphPictureBox->Cursor = System::Windows::Forms::Cursors::Hand;
            this->graphPictureBox->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &ТестоваяПрограмма::graphPictureBox_MouseClick);
            
            this->selectionRect = System::Drawing::Rectangle::Empty;
            this->hasSelection = false;
            this->graphPictureBox->Paint += gcnew PaintEventHandler(this, &ТестоваяПрограмма::graphPictureBox_Paint);
            //
            // numberScrollBar
            //
            this->numberScrollBar = gcnew System::Windows::Forms::HScrollBar();
            this->numberScrollBar->Location = System::Drawing::Point(1, 1);
            this->numberScrollBar->Name = L"numberScrollBar";
            this->numberScrollBar->Size = System::Drawing::Size(398, 30);
            this->numberScrollBar->TabIndex = 24;
            this->numberScrollBar->Minimum = 1;
            this->numberScrollBar->Maximum = 10;
            this->numberScrollBar->SmallChange = 1;
            this->numberScrollBar->LargeChange = 1;
            this->numberScrollBar->Value = 1;
            this->numberScrollBar->Scroll += gcnew System::Windows::Forms::ScrollEventHandler(this, &ТестоваяПрограмма::numberScrollBar_Scroll);
            //
            // scrollPanel
            //
            this->scrollPanel = gcnew System::Windows::Forms::Panel();
            this->scrollPanel->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->scrollPanel->Location = System::Drawing::Point(10, 180);
            this->scrollPanel->Size = System::Drawing::Size(400, 32);
            this->scrollPanel->Controls->Add(this->numberScrollBar);
            // 
            // scrollValueLabel
            // 
            this->scrollValueLabel->AutoSize = true;
            this->scrollValueLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->scrollValueLabel->Location = System::Drawing::Point(420, 180);
            this->scrollValueLabel->Name = L"scrollValueLabel";
            this->scrollValueLabel->Size = System::Drawing::Size(30, 25);
            this->scrollValueLabel->TabIndex = 25;
            this->scrollValueLabel->Text = L"1";
            // 
            // progressBar
            // 
            this->progressBar->Location = System::Drawing::Point(14, 486);
            this->progressBar->Name = L"progressBar";
            this->progressBar->Size = System::Drawing::Size(1024, 52);
            this->progressBar->TabIndex = 2;
            // 
            // userNameLabel
            // 
            this->userNameLabel->AutoSize = true;
            this->userNameLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->userNameLabel->Location = System::Drawing::Point(12, 390);
            this->userNameLabel->Name = L"userNameLabel";
            this->userNameLabel->Size = System::Drawing::Size(0, 25);
            this->userNameLabel->TabIndex = 3;
            // 
            // timerLabel
            // 
            this->timerLabel->AutoSize = true;
            this->timerLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->timerLabel->Location = System::Drawing::Point(12, 430);
            this->timerLabel->Name = L"timerLabel";
            this->timerLabel->Size = System::Drawing::Size(0, 25);
            this->timerLabel->TabIndex = 4;
            // 
            // testTimer
            // 
            this->testTimer->Interval = 1000;
            this->testTimer->Tick += gcnew System::EventHandler(this, &ТестоваяПрограмма::testTimer_Tick);
            // 
            // ТестоваяПрограмма
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1048, 551);
            this->Controls->Add(this->timerLabel);
            this->Controls->Add(this->userNameLabel);
            this->Controls->Add(this->progressBar);
            this->Controls->Add(this->questionGroupBox);
            this->Controls->Add(this->tabControl);
            this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
            this->Name = L"ТестоваяПрограмма";
            this->Text = L"Тестовая программа";
            this->tabControl->ResumeLayout(false);
            this->questionsTab->ResumeLayout(false);
            this->resultsTab->ResumeLayout(false);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->resultsChart))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->resultsGridView))->EndInit();
            this->questionGroupBox->ResumeLayout(false);
            this->questionGroupBox->PerformLayout();
            this->ResumeLayout(false);
            this->PerformLayout();
            //
            // Кнопка выхода
            //
            this->exitButton = (gcnew System::Windows::Forms::Button());
            this->exitButton->Location = System::Drawing::Point(
                this->ClientSize.Width - 170,
                this->ClientSize.Height - 77  
            );
            this->exitButton->Name = L"exitButton";
            this->exitButton->Size = System::Drawing::Size(150, 30);
            this->exitButton->TabIndex = 26;
            this->exitButton->Text = L"Завершить тест";
            this->exitButton->UseVisualStyleBackColor = true;
            this->exitButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
            this->exitButton->Visible = false;
            this->exitButton->Click += gcnew System::EventHandler(this, &ТестоваяПрограмма::exitButton_Click);
            this->Controls->Add(this->exitButton);
            this->Resize += gcnew System::EventHandler(this, &ТестоваяПрограмма::ТестоваяПрограмма_Resize);

        }
#pragma endregion
        void InitializeQuestions()
        {
            questions = gcnew System::Collections::Generic::List<Question^>();
            maxScore = 0;

            // Вопрос 1 (один ответ)
            Question^ q1 = gcnew Question();
            q1->Text = "Какой из следующих методов в Altair используется для добавления интерактивного выбора (selection) на график? (выберите один вариант ответа)";
            q1->Type = 1;
            q1->Options = gcnew array<String^>{ ".encode()", ".mark_point()", ".add_selection()", ".transform_filter()" };
            q1->CorrectAnswers = gcnew array<String^>{ ".add_selection()" };
            q1->Points = 5;
            q1->IsAnswered = false;
            q1->IsCorrect = false;
            questions->Add(q1);
            maxScore += q1->Points;

            // Вопрос 2 (один ответ)
            Question^ q2 = gcnew Question();
            q2->Text = "Что означает параметр aggregate='mean' при кодировании данных в Altair? (выберите один вариант ответа)";
            q2->Type = 1;
            q2->Options = gcnew array<String^>{
                "Отображение всех значений без изменений",
                    "Группировка данных по среднему значению по указанному полю",
                    "Фильтрация данных по среднему значению",
                    "Сортировка данных по возрастанию"
            };
            q2->CorrectAnswers = gcnew array<String^>{ "Группировка данных по среднему значению по указанному полю" };
            q2->Points = 5;
            q2->IsAnswered = false;
            q2->IsCorrect = false;
            questions->Add(q2);
            maxScore += q2->Points;

            // Вопрос 3 (выбор года)
            Question^ q3 = gcnew Question();
            q3->Text = "В каком году был впервые представлен стандарт Vega-Lite, на котором базируется Altair?";
            q3->Type = 7; 
            q3->Options = nullptr;
            q3->CorrectAnswers = gcnew array<String^>{ "2016" }; 
            q3->Points = 5;
            q3->IsAnswered = false;
            q3->IsCorrect = false;
            questions->Add(q3);
            maxScore += q3->Points;

            // Вопрос 4 (соответствие)
            Question^ q4 = gcnew Question();
            q4->Text = "Соотнесите термины с их определениями:";
            q4->Type = 4;
            q4->Options = gcnew array<String^>{
                "Vega-Lite",
                    "Chart",
                    "Маркер (Mark)",
                    "Конкатенация (Concatenation)"
            };
            q4->CorrectAnswers = gcnew array<String^>{
                "Грамматика визуализации высокого уровня, на которой основан Altair",
                    "Основной объект в Altair, который представляет визуализацию данных",
                    "Элемент графика, который определяет тип визуального представления данных",
                    "Способ объединения нескольких графиков в одну композицию, размещая их рядом или друг под другом"
            };
            q4->Points = 10;
            q4->IsAnswered = false;
            q4->IsCorrect = false;
            questions->Add(q4);
            maxScore += q4->Points;

            // Вопрос 5 (выбор графика)
            Question^ q5 = gcnew Question();
            q5->Text = "Укажите график, построенный с использованием типа данных cluster:N свойства color. (наведите курсор и нажмите на выбранную область)";
            q5->Type = 8; // Новый тип для выбора графика
            q5->Options = nullptr;
            q5->CorrectAnswers = gcnew array<String^>{"0"}; // Левый график (первый)
            q5->Points = 10;
            q5->IsAnswered = false;
            q5->IsCorrect = false;
            questions->Add(q5);
            maxScore += q5->Points;

            // Вопрос 6 (открытый)
            Question^ q6 = gcnew Question();
            q6->Text = "Какие основные этапы работы с библиотекой Altair необходимо выполнить для построения графика? (введите свой вариант, вопрос с самопроверкой)";
            q6->Type = 3;
            q6->Options = nullptr;
            q6->CorrectAnswers = gcnew array<String^>{
                "Установить и импортировать библиотеку,\nподготовить данные, создать объект Chart,\nвыбрать тип диаграммы, задать кодирование и\nсвойства графика."
            };
            q6->Points = 5;
            q6->IsAnswered = false;
            q6->IsCorrect = false;
            questions->Add(q6);
            maxScore += q6->Points;

            // Вопрос 7 (открытый)
            Question^ q7 = gcnew Question();
            q7->Text = "Что такое фасетирование (faceting) в Altair и для чего оно используется при визуализации данных? (введите свой вариант, вопрос с самопроверкой)";
            q7->Type = 3;
            q7->Options = nullptr;
            q7->CorrectAnswers = gcnew array<String^>{
                "Фасетирование — это метод разбиения данных на\nподмножества и построения для каждого подмножества\nотдельного графика в одной композиции."
            };
            q7->Points = 5;
            q7->IsAnswered = false;
            q7->IsCorrect = false;
            questions->Add(q7);
            maxScore += q7->Points;

            // Вопрос 8 (числовое значение по бегунку)
            Question^ q8 = gcnew Question();
            q8->Text = "Сколько основных типов визуальных маркеров (marks) рассматривается в книге при работе с библиотекой Altair? (выберите число с помощью перемещения бегунка)";
            q8->Type = 6;
            q8->Options = nullptr;
            q8->CorrectAnswers = gcnew array<String^>{ "6" };
            q8->Points = 10;
            q8->IsAnswered = false;
            q8->IsCorrect = false;
            questions->Add(q8);
            maxScore += q8->Points;

            // Вопрос 9 (несколько ответов)
            Question^ q9 = gcnew Question();
            q9->Text = "Какие из перечисленных методов Altair используются для трансформации данных? (выберите несколько вариантов)";
            q9->Type = 2;
            q9->Options = gcnew array<String^>{
                "transform_filter()",
                    "transform_aggregate()",
                    "encode()",
                    "mark_point()"
            };
            q9->CorrectAnswers = gcnew array<String^>{
                "transform_filter()",
                    "transform_aggregate()"
            };
            q9->Points = 5;
            q9->IsAnswered = false;
            q9->IsCorrect = false;
            questions->Add(q9);
            maxScore += q9->Points;

            // Вопрос 10 (несколько ответов)
            Question^ q10 = gcnew Question();
            q10->Text = "Какие типы визуальных кодировок поддерживает Altair? (выберите несколько вариантов)";
            q10->Type = 5;
            q10->Options = gcnew array<String^>{
                "Цвет (color)",
                    "Размер (size)",
                    "Форма (shape)",
                    "Анимация (animation)"
            };
            q10->CorrectAnswers = gcnew array<String^>{
                "Цвет (color)",
                    "Размер (size)",
                    "Форма (shape)"
            };
            q10->Points = 5;
            q10->IsAnswered = false;
            q10->IsCorrect = false;
            questions->Add(q10);
            maxScore += q10->Points;
        }

        void InitializeUI()
        {
            currentQuestionIndex = -1;
            totalScore = 0;
            answeredQuestionsCount = 0;
            progressBar->Maximum = questions->Count;
            progressBar->Value = 0;

            answeredQuestions = gcnew array<bool>(questions->Count);
            for (int i = 0; i < answeredQuestions->Length; i++)
            {
                answeredQuestions[i] = false;
            }

            // Инициализация DataGridView
            resultsGridView->Columns->Clear();
            resultsGridView->Columns->Add("QuestionNumber", "№");
            resultsGridView->Columns->Add("Result", "Результат");
            resultsGridView->Columns[0]->Width = 110;
            resultsGridView->Columns[1]->Width = 140;

            // Инициализация диаграммы
            resultsChart->Series["Series1"]->Points->Clear();
            resultsChart->Series["Series1"]->Points->AddXY("Верно", 0);
            resultsChart->Series["Series1"]->Points->AddXY("Неверно", 0);

            questionsListBox->Items->Clear();
            for (int i = 0; i < questions->Count; i++)
            {
                questionsListBox->Items->Add(String::Format("Вопрос {0}", i + 1));
                resultsGridView->Rows->Add(i + 1, "Не отвечено");
            }

            scoreLabel->Text = String::Format("Баллы: {0}/{1}", totalScore, maxScore);
            timerLabel->Text = "Осталось времени: 20:00";
        }

        private: System::Void graphPictureBox_MouseClick(System::Object^ sender, MouseEventArgs^ e) {
            int segmentWidth = graphPictureBox->Width / 3;
            selectionRect = System::Drawing::Rectangle(
                (e->X / segmentWidth) * segmentWidth,
                (int)(graphPictureBox->Height * 0.0),
                segmentWidth,
                (int)(graphPictureBox->Height)
            );
            hasSelection = true;
            graphPictureBox->Invalidate();
            graphPictureBox->Update();
        }

        private: System::Void graphPictureBox_Paint(System::Object^ sender, PaintEventArgs^ e) {
            if (graphPictureBox->Image != nullptr) {
                e->Graphics->DrawImage(graphPictureBox->Image, graphPictureBox->ClientRectangle);
            }
            if (hasSelection) {
                SolidBrush^ brush = gcnew SolidBrush(Color::FromArgb(40, 0, 255, 0));
                Pen^ pen = gcnew Pen(Color::Lime, 2);
                e->Graphics->FillRectangle(brush, selectionRect);
                e->Graphics->DrawRectangle(pen, selectionRect);
                delete brush;
                delete pen;
            }
        }

        void ShowFirstQuestion()
        {
            if (questions->Count > 0)
            {
                currentQuestionIndex = 0;
                ShowQuestion(questions[currentQuestionIndex]);
                questionsListBox->SelectedIndex = 0;
                testTimer->Start();
            }
        }

        void ShowQuestion(Question^ question)
        {
            if (question == nullptr) return;
            questionGroupBox->Controls->Clear();
            questionGroupBox->Controls->Add(questionLabel);
            questionGroupBox->Controls->Add(answerButton);
            questionGroupBox->Controls->Add(scoreLabel);

            if (exitButton->Visible)
            {
                answerButton->Enabled = false;
                answerButton->Text = "Тест завершен";
            }
            else if (question->IsAnswered)
            {
                answerButton->Enabled = false;
                answerButton->Text = "Отвечено";
            }
            else
            {
                answerButton->Enabled = true;
                answerButton->Text = "Ответить";
            }

            graphPictureBox->Visible = false;
            yearLabel->Visible = false;
            yearDateTimePicker->Visible = false;
            scrollPanel->Visible = false;
            scrollValueLabel->Visible = false;

            questionLabel->Text = question->Text;
            questionGroupBox->Text = String::Format("Вопрос {0}", currentQuestionIndex + 1);

            switch (question->Type)
            {
            case 1: // Радиокнопки
                option1->Checked = false;
                option2->Checked = false;
                option3->Checked = false;
                option4->Checked = false;

                if (question->Options != nullptr && question->Options->Length >= 4)
                {
                    option1->Text = question->Options[0];
                    option2->Text = question->Options[1];
                    option3->Text = question->Options[2];
                    option4->Text = question->Options[3];
                }

                questionGroupBox->Controls->Add(option1);
                questionGroupBox->Controls->Add(option2);
                questionGroupBox->Controls->Add(option3);
                questionGroupBox->Controls->Add(option4);
                break;

            case 2: // Чекбоксы
                checkBox1->Checked = false;
                checkBox2->Checked = false;
                checkBox3->Checked = false;
                checkBox4->Checked = false;

                if (question->Options != nullptr && question->Options->Length >= 4)
                {
                    checkBox1->Text = question->Options[0];
                    checkBox2->Text = question->Options[1];
                    checkBox3->Text = question->Options[2];
                    checkBox4->Text = question->Options[3];
                }

                questionGroupBox->Controls->Add(checkBox1);
                questionGroupBox->Controls->Add(checkBox2);
                questionGroupBox->Controls->Add(checkBox3);
                questionGroupBox->Controls->Add(checkBox4);
                break;

            case 3: // Текстовый ответ
                openAnswerBox->Clear();
                questionGroupBox->Controls->Add(openAnswerBox);
                break;

            case 4: // Соответствие
                comboBox1->Items->Clear();
                comboBox2->Items->Clear();
                comboBox3->Items->Clear();
                comboBox4->Items->Clear();

                if (question->Options != nullptr && question->Options->Length >= 4)
                {
                    label1->Text = question->Options[0];
                    label2->Text = question->Options[1];
                    label3->Text = question->Options[2];
                    label4->Text = question->Options[3];
                }

                if (question->CorrectAnswers != nullptr)
                {
                    comboBox1->Items->AddRange(question->CorrectAnswers);
                    comboBox2->Items->AddRange(question->CorrectAnswers);
                    comboBox3->Items->AddRange(question->CorrectAnswers);
                    comboBox4->Items->AddRange(question->CorrectAnswers);
                }

                questionGroupBox->Controls->Add(label1);
                questionGroupBox->Controls->Add(label2);
                questionGroupBox->Controls->Add(label3);
                questionGroupBox->Controls->Add(label4);
                questionGroupBox->Controls->Add(comboBox1);
                questionGroupBox->Controls->Add(comboBox2);
                questionGroupBox->Controls->Add(comboBox3);
                questionGroupBox->Controls->Add(comboBox4);
                break;

            case 5: // Чеклистбокс
                checkedListBox->Items->Clear();
                if (question->Options != nullptr)
                {
                    for each (String ^ option in question->Options)
                    {
                        checkedListBox->Items->Add(option);
                    }
                }
                questionGroupBox->Controls->Add(checkedListBox);
                break;

            case 6: // Числовой ответ с HScrollBar
            {
                numberScrollBar->Value = 1;
                scrollValueLabel->Text = numberScrollBar->Value.ToString();
                Label^ hintLabel = gcnew Label();
                hintLabel->Text = "Выберите число от 1 до 10";
                hintLabel->Location = System::Drawing::Point(10, 150);
                hintLabel->AutoSize = true;

                questionGroupBox->Controls->Add(hintLabel);
                questionGroupBox->Controls->Add(scrollPanel);
                questionGroupBox->Controls->Add(scrollValueLabel);
                scrollPanel->Visible = true;
                scrollValueLabel->Visible = true;
            }
            break;

            case 7: // Выбор года
                yearLabel->Visible = true;
                yearDateTimePicker->Visible = true;
                yearDateTimePicker->Value = DateTime(2010, 1, 1);
                questionGroupBox->Controls->Add(yearLabel);
                questionGroupBox->Controls->Add(yearDateTimePicker);
                break;

            case 8: // Выбор графика
            {
                questionGroupBox->Controls->Add(graphPictureBox);
                graphPictureBox->Visible = true;
                graphPictureBox->BringToFront(); 
                questionGroupBox->Controls->Add(answerButton);
                questionGroupBox->Controls->Add(scoreLabel);

                hasSelection = false;
                selectionRect = Rectangle::Empty;
                graphPictureBox->Invalidate();
                graphPictureBox->Update();
            }
            break;
            }
        }

    private:
        System::Void ТестоваяПрограмма_Resize(System::Object^ sender, System::EventArgs^ e) {
            exitButton->Location = System::Drawing::Point(
                this->ClientSize.Width - 170,
                this->ClientSize.Height - 70
            );
        }

    private:
        System::Void numberScrollBar_Scroll(System::Object^ sender, System::Windows::Forms::ScrollEventArgs^ e) {
            scrollValueLabel->Text = numberScrollBar->Value.ToString();
        }

        void UpdateResults()
        {
            int correctCount = 0;
            int incorrectCount = 0;

            for (int i = 0; i < questions->Count; i++)
            {
                if (questions[i]->IsAnswered)
                {
                    questionsListBox->Items[i] = String::Format("Вопрос {0} - {1}", i + 1, questions[i]->IsCorrect ? "Верно" : "Неверно");

                    if (questions[i]->IsCorrect)
                    {
                        resultsGridView->Rows[i]->Cells[1]->Value = "Верно";
                        resultsGridView->Rows[i]->Cells[1]->Style->ForeColor = Color::Green;
                        correctCount++;
                    }
                    else
                    {
                        resultsGridView->Rows[i]->Cells[1]->Value = "Неверно";
                        resultsGridView->Rows[i]->Cells[1]->Style->ForeColor = Color::Red;
                        incorrectCount++;
                    }
                }
                else
                {
                    resultsGridView->Rows[i]->Cells[1]->Value = "Не отвечено";
                    resultsGridView->Rows[i]->Cells[1]->Style->ForeColor = Color::Black;
                }
            }

            resultsChart->Series["Series1"]->Points->Clear();
            resultsChart->Series["Series1"]->Points->AddXY("Верно", correctCount);
            resultsChart->Series["Series1"]->Points->AddXY("Неверно", incorrectCount);
        }

        bool CheckAllQuestionsAnswered()
        {
            for each(bool answered in answeredQuestions)
            {
                if (!answered) return false;
            }
            return true;
        }

    private:
        bool CheckNumericAnswer(Question^ question) {
            int selectedValue = numberScrollBar->Value;
            int correctAnswer;
            if (!Int32::TryParse(question->CorrectAnswers[0], correctAnswer)) {
                return false;
            }
            return selectedValue == correctAnswer;
        }

    private:
        System::Void questionsListBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
        {
            if (questionsListBox->SelectedIndex >= 0 && questionsListBox->SelectedIndex < questions->Count)
            {
                currentQuestionIndex = questionsListBox->SelectedIndex;
                ShowQuestion(questions[currentQuestionIndex]);
            }
        }

        System::Void answerButton_Click(System::Object^ sender, System::EventArgs^ e)
        {
            try
            {
                if (currentQuestionIndex < 0 || currentQuestionIndex >= questions->Count)
                    return;

                Question^ question = questions[currentQuestionIndex];
                if (question == nullptr || question->IsAnswered) 
                {
                    MessageBox::Show("На этот вопрос уже был дан ответ!", "Предупреждение");
                    return;
                }

                bool isCorrect = false;

                switch (question->Type)
                {
                case 1: // Радиокнопки
                    isCorrect = CheckRadioButtonAnswer(question);
                    break;

                case 2: // Чекбоксы
                    isCorrect = CheckCheckBoxAnswer(question);
                    break;

                case 3: // Текстовый ответ
                    isCorrect = CheckOpenAnswer(question);
                    break;

                case 4: // Соответствие
                    isCorrect = CheckMatchingAnswer(question);
                    break;
                case 5: // CheckedListBox
                    isCorrect = CheckCheckBoxAnswer(question);
                    break;
                case 6: // Числовой ответ с HScrollBar
                    isCorrect = CheckNumericAnswer(question);
                    break;
                case 7: // Проверка года
                    isCorrect = (yearDateTimePicker->Value.Year.ToString() == question->CorrectAnswers[0]);
                    break;
                case 8:
                    if (!hasSelection) {
                        MessageBox::Show("Сделайте выбор кликом!", "Ошибка",
                            MessageBoxButtons::OK, MessageBoxIcon::Warning);
                        return;
                    }
                    isCorrect = (selectionRect.X == 0); 
                    break;
                }

                question->IsAnswered = true;
                question->IsCorrect = isCorrect;

                answerButton->Enabled = false;
                answerButton->Text = "Отвечено";

                if (isCorrect)
                {
                    totalScore += question->Points;
                    scoreLabel->Text = String::Format("Баллы: {0}/{1}", totalScore, maxScore);
                }

                answeredQuestions[currentQuestionIndex] = true;
                answeredQuestionsCount++;
                progressBar->Value = answeredQuestionsCount;

                questionsListBox->Items[currentQuestionIndex] =
                    String::Format("Вопрос {0} - {1}", currentQuestionIndex + 1, isCorrect ? "Верно" : "Неверно");

                UpdateResults();

                if (CheckAllQuestionsAnswered())
                {
                    testTimer->Stop();
                    MessageBox::Show(
                        String::Format("Тест завершен! Набранное количество баллов: {0}/{1}",
                            totalScore, maxScore),
                        "Тест завершен"
                    );
                    exitButton->Visible = true;
                    answerButton->Enabled = false;
                    questionsListBox->Enabled = true;
                }
                else
                {
                    for (int i = 0; i < answeredQuestions->Length; i++)
                    {
                        if (!answeredQuestions[i])
                        {
                            currentQuestionIndex = i;
                            questionsListBox->SelectedIndex = i;
                            break;
                        }
                    }
                }
            }

            catch (Exception^ ex)
            {
                MessageBox::Show(String::Format("Ошибка: {0}", ex->Message), "Ошибка");
            }
        }

        private:
            System::Void exitButton_Click(System::Object^ sender, System::EventArgs^ e) {
                Owner->Show();
                this->Close();
            }

        bool CheckRadioButtonAnswer(Question^ question)
        {
            String^ selectedAnswer = "";
            if (option1->Checked) selectedAnswer = option1->Text;
            else if (option2->Checked) selectedAnswer = option2->Text;
            else if (option3->Checked) selectedAnswer = option3->Text;
            else if (option4->Checked) selectedAnswer = option4->Text;

            return question->CorrectAnswers != nullptr &&
                question->CorrectAnswers->Length > 0 &&
                selectedAnswer == question->CorrectAnswers[0];
        }

        bool CheckCheckBoxAnswer(Question^ question)
        {
            if (question->Type == 2)
            {
                System::Collections::Generic::List<String^>^ selectedAnswers = gcnew System::Collections::Generic::List<String^>();
                if (checkBox1->Checked) selectedAnswers->Add(checkBox1->Text);
                if (checkBox2->Checked) selectedAnswers->Add(checkBox2->Text);
                if (checkBox3->Checked) selectedAnswers->Add(checkBox3->Text);
                if (checkBox4->Checked) selectedAnswers->Add(checkBox4->Text);

                if (question->CorrectAnswers == nullptr) return false;

                auto correctSet = gcnew System::Collections::Generic::HashSet<String^>(
                    question->CorrectAnswers, System::StringComparer::CurrentCultureIgnoreCase);
                auto userSet = gcnew System::Collections::Generic::HashSet<String^>(selectedAnswers);

                return correctSet->SetEquals(userSet);
            }
            else if (question->Type == 5)
            {
                System::Collections::Generic::List<String^>^ selectedAnswers = gcnew System::Collections::Generic::List<String^>();
                for (int i = 0; i < checkedListBox->CheckedItems->Count; i++)
                {
                    selectedAnswers->Add(checkedListBox->CheckedItems[i]->ToString());
                }

                if (question->CorrectAnswers == nullptr) return false;

                auto correctSet = gcnew System::Collections::Generic::HashSet<String^>(
                    question->CorrectAnswers, System::StringComparer::CurrentCultureIgnoreCase);
                auto userSet = gcnew System::Collections::Generic::HashSet<String^>(selectedAnswers);

                return correctSet->SetEquals(userSet);
            }
        }

        bool CheckOpenAnswer(Question^ question)
        {
            String^ userAnswer = openAnswerBox->Text;
            CheckAnswerForm^ checkForm = gcnew CheckAnswerForm(userAnswer, question->CorrectAnswers[0]);
            if (checkForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
            {
                return checkForm->IsAccepted;
            }
            return false;
        }

        bool CheckMatchingAnswer(Question^ question)
        {
            if (comboBox1->SelectedItem == nullptr || comboBox2->SelectedItem == nullptr ||
                comboBox3->SelectedItem == nullptr || comboBox4->SelectedItem == nullptr)
                return false;

            return comboBox1->SelectedItem->ToString() == question->CorrectAnswers[0] &&
                comboBox2->SelectedItem->ToString() == question->CorrectAnswers[1] &&
                comboBox3->SelectedItem->ToString() == question->CorrectAnswers[2] &&
                comboBox4->SelectedItem->ToString() == question->CorrectAnswers[3];
        }

        System::Void testTimer_Tick(System::Object^ sender, System::EventArgs^ e)
        {
            timeLeft--;
            if (timeLeft <= 0)
            {
                testTimer->Stop();
                MessageBox::Show(
                    String::Format("Время истекло! Набранное количество баллов: {0}.", totalScore),
                    "Время вышло"
                );
                this->Close();
            }
            else
            {
                int minutes = timeLeft / 60;
                int seconds = timeLeft % 60;
                timerLabel->Text = String::Format("Осталось времени: {0:D2}:{1:D2}", minutes, seconds);
            }
        }
    };
}
