#pragma once

namespace Project3 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::ListBox^ listBox3;
	private: System::Windows::Forms::ListBox^ listBox4;
	private: System::Windows::Forms::ListBox^ listBox5;
	private: System::Windows::Forms::ListBox^ listBox6;
	private: System::Windows::Forms::ListBox^ listBox7;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->listBox3 = (gcnew System::Windows::Forms::ListBox());
			this->listBox4 = (gcnew System::Windows::Forms::ListBox());
			this->listBox5 = (gcnew System::Windows::Forms::ListBox());
			this->listBox6 = (gcnew System::Windows::Forms::ListBox());
			this->listBox7 = (gcnew System::Windows::Forms::ListBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 14, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(135, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(160, 37);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Предметы";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// listBox1
			// 
			this->listBox1->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 27;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(15) {
				L"алгебра", L"биология", L"география", L"геометрия",
					L"иностр.язык", L"информатика", L"история", L"литература", L"МХК", L"обществознание", L"русский язык", L"физика", L"физкультура",
					L"химия", L"элективный курс"
			});
			this->listBox1->Location = System::Drawing::Point(121, 50);
			this->listBox1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(174, 355);
			this->listBox1->Sorted = true;
			this->listBox1->TabIndex = 1;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// comboBox1
			// 
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(5) {
				L"понедельник", L"вторник", L"среда", L"четверг",
					L"пятница"
			});
			this->comboBox1->Location = System::Drawing::Point(568, 11);
			this->comboBox1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(136, 35);
			this->comboBox1->TabIndex = 2;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox1_SelectedIndexChanged);
			// 
			// listBox2
			// 
			this->listBox2->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox2->FormattingEnabled = true;
			this->listBox2->ItemHeight = 27;
			this->listBox2->Location = System::Drawing::Point(546, 50);
			this->listBox2->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(174, 355);
			this->listBox2->Sorted = true;
			this->listBox2->TabIndex = 3;
			this->listBox2->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox2_SelectedIndexChanged);
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(365, 144);
			this->button1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(123, 44);
			this->button1->TabIndex = 4;
			this->button1->Text = L"--->";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(365, 196);
			this->button2->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(123, 52);
			this->button2->TabIndex = 5;
			this->button2->Text = L"удалить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->button3->Location = System::Drawing::Point(365, 256);
			this->button3->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(123, 52);
			this->button3->TabIndex = 6;
			this->button3->Text = L"ОК";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(34, 434);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(135, 27);
			this->label2->TabIndex = 7;
			this->label2->Text = L"Понедельник";
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(256, 434);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(97, 27);
			this->label3->TabIndex = 8;
			this->label3->Text = L"Вторник";
			this->label3->Click += gcnew System::EventHandler(this, &MyForm::label3_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(432, 435);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(67, 27);
			this->label4->TabIndex = 9;
			this->label4->Text = L"Среда";
			this->label4->Click += gcnew System::EventHandler(this, &MyForm::label4_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(603, 435);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(88, 27);
			this->label5->TabIndex = 10;
			this->label5->Text = L"Четверг";
			this->label5->Click += gcnew System::EventHandler(this, &MyForm::label5_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(763, 435);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(101, 27);
			this->label6->TabIndex = 11;
			this->label6->Text = L"Пятница";
			this->label6->Click += gcnew System::EventHandler(this, &MyForm::label6_Click);
			// 
			// listBox3
			// 
			this->listBox3->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox3->FormattingEnabled = true;
			this->listBox3->ItemHeight = 27;
			this->listBox3->Location = System::Drawing::Point(30, 466);
			this->listBox3->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox3->Name = L"listBox3";
			this->listBox3->Size = System::Drawing::Size(159, 193);
			this->listBox3->Sorted = true;
			this->listBox3->TabIndex = 12;
			this->listBox3->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox3_SelectedIndexChanged);
			// 
			// listBox4
			// 
			this->listBox4->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox4->FormattingEnabled = true;
			this->listBox4->ItemHeight = 27;
			this->listBox4->Location = System::Drawing::Point(214, 466);
			this->listBox4->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox4->Name = L"listBox4";
			this->listBox4->Size = System::Drawing::Size(152, 193);
			this->listBox4->Sorted = true;
			this->listBox4->TabIndex = 13;
			this->listBox4->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox4_SelectedIndexChanged);
			// 
			// listBox5
			// 
			this->listBox5->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox5->FormattingEnabled = true;
			this->listBox5->ItemHeight = 27;
			this->listBox5->Location = System::Drawing::Point(391, 466);
			this->listBox5->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox5->Name = L"listBox5";
			this->listBox5->Size = System::Drawing::Size(156, 193);
			this->listBox5->Sorted = true;
			this->listBox5->TabIndex = 14;
			this->listBox5->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox5_SelectedIndexChanged);
			// 
			// listBox6
			// 
			this->listBox6->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox6->FormattingEnabled = true;
			this->listBox6->ItemHeight = 27;
			this->listBox6->Location = System::Drawing::Point(568, 466);
			this->listBox6->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox6->Name = L"listBox6";
			this->listBox6->Size = System::Drawing::Size(152, 193);
			this->listBox6->Sorted = true;
			this->listBox6->TabIndex = 15;
			this->listBox6->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox6_SelectedIndexChanged);
			// 
			// listBox7
			// 
			this->listBox7->Font = (gcnew System::Drawing::Font(L"Palatino Linotype", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->listBox7->FormattingEnabled = true;
			this->listBox7->ItemHeight = 27;
			this->listBox7->Location = System::Drawing::Point(745, 466);
			this->listBox7->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->listBox7->Name = L"listBox7";
			this->listBox7->Size = System::Drawing::Size(147, 193);
			this->listBox7->Sorted = true;
			this->listBox7->TabIndex = 16;
			this->listBox7->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox7_SelectedIndexChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(910, 734);
			this->Controls->Add(this->listBox7);
			this->Controls->Add(this->listBox6);
			this->Controls->Add(this->listBox5);
			this->Controls->Add(this->listBox4);
			this->Controls->Add(this->listBox3);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox2);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->label1);
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Расписание";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->listBox1->Sorted = true;
	this->listBox1->SelectionMode = System::Windows::Forms::SelectionMode::MultiSimple;
	for (int i = this->listBox1->Items->Count - 1; i >= 0; i--) 
	{
		if (this->listBox1->GetSelected(i)) 
		{
			this->listBox2->Items->Add(this->listBox1->Items[i]);
		}
	}
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->listBox2->Sorted = true;
	this->listBox2->SelectionMode = System::Windows::Forms::SelectionMode::MultiSimple;
	for (int i = this->listBox2->Items->Count - 1; i >= 0; i--) 
	{

		if (this->listBox2->GetSelected(i)) 
		{
			this->listBox2->Items->RemoveAt(i);
		}
	}
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	this->listBox1->SelectionMode = System::Windows::Forms::SelectionMode::MultiSimple;
	this->listBox2->SelectionMode = System::Windows::Forms::SelectionMode::MultiSimple;
}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
	{
		int i;
		switch (this->comboBox1->SelectedIndex) 
		{
		case 0: 
		{
			this->listBox3->Items->Clear();
			for (i = 0; i < this->listBox2->Items->Count; i++) 
			{
				this->listBox3->Items->Add(this->listBox2->Items[i]);
			}
			break;
		}
		}
		switch (this->comboBox1->SelectedIndex) 
		{
		case 1: 
		{
			this->listBox4->Items->Clear();
			for (i = 0; i < this->listBox2->Items->Count; i++) 
			{
				this->listBox4->Items->Add(this->listBox2->Items[i]);
			}
			break;
		}
		}
		switch (this->comboBox1->SelectedIndex)
		{
		case 2:
		{
			this->listBox5->Items->Clear();
			for (i = 0; i < this->listBox2->Items->Count; i++)
			{
				this->listBox5->Items->Add(this->listBox2->Items[i]);
			}
			break;
		}
		}
		switch (this->comboBox1->SelectedIndex)
		{
		case 3:
		{
			this->listBox6->Items->Clear();
			for (i = 0; i < this->listBox2->Items->Count; i++)
			{
				this->listBox6->Items->Add(this->listBox2->Items[i]);
			}
			break;
		}
		}
		switch (this->comboBox1->SelectedIndex)
		{
		case 4:
		{
			this->listBox7->Items->Clear();
			for (i = 0; i < this->listBox2->Items->Count; i++)
			{
				this->listBox7->Items->Add(this->listBox2->Items[i]);
			}
			break;
		}
		}
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox6_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox5_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox4_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox3_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label6_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox2_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listBox7_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
};
}