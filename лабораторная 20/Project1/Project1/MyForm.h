#pragma once

namespace Project1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Ñâîäêà äëÿ MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: äîáàâüòå êîä êîíñòğóêòîğà
			//
		}

	protected:
		/// <summary>
		/// Îñâîáîäèòü âñå èñïîëüçóåìûå ğåñóğñû.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	protected:
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ öâåòToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ÷åğíûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ êğàñíûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ñèíèéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ çåëåíûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ æåëòûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ôèîëåòîâûéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ãîëóáîéToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ îáÀâòîğåToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âûõîäToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ ïîçèòèâToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âûõîäToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ çàêğûòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ïîçèòèâToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ çàêğûòüToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ ïîçèòèâToolStripMenuItem2;


	private:
		/// <summary>
		/// Îáÿçàòåëüíàÿ ïåğåìåííàÿ êîíñòğóêòîğà.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Òğåáóåìûé ìåòîä äëÿ ïîääåğæêè êîíñòğóêòîğà — íå èçìåíÿéòå 
		/// ñîäåğæèìîå ıòîãî ìåòîäà ñ ïîìîùüş ğåäàêòîğà êîäà.
		/// </summary>
		void InitializeComponent(void)
		{
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->öâåòToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->÷åğíûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->êğàñíûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñèíèéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->çåëåíûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->æåëòûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ôèîëåòîâûéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ãîëóáîéToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->îáÀâòîğåToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âûõîäToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->çàêğûòüToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ïîçèòèâToolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âûõîäToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->çàêğûòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ïîçèòèâToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ïîçèòèâToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(142, 266);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(341, 26);
			this->textBox1->TabIndex = 0;
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 20;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"÷åğíûé", L"êğàñíûé", L"ñèíèé", L"çåëåíûé" });
			this->listBox1->Location = System::Drawing::Point(194, 298);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(250, 104);
			this->listBox1->TabIndex = 1;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->öâåòToolStripMenuItem,
					this->îáÀâòîğåToolStripMenuItem, this->âûõîäToolStripMenuItem, this->âûõîäToolStripMenuItem1
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(689, 33);
			this->menuStrip1->TabIndex = 2;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// öâåòToolStripMenuItem
			// 
			this->öâåòToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
				this->÷åğíûéToolStripMenuItem,
					this->êğàñíûéToolStripMenuItem, this->ñèíèéToolStripMenuItem, this->çåëåíûéToolStripMenuItem, this->æåëòûéToolStripMenuItem,
					this->ôèîëåòîâûéToolStripMenuItem, this->ãîëóáîéToolStripMenuItem
			});
			this->öâåòToolStripMenuItem->Name = L"öâåòToolStripMenuItem";
			this->öâåòToolStripMenuItem->Size = System::Drawing::Size(67, 29);
			this->öâåòToolStripMenuItem->Text = L"Öâåò";
			// 
			// ÷åğíûéToolStripMenuItem
			// 
			this->÷åğíûéToolStripMenuItem->Name = L"÷åğíûéToolStripMenuItem";
			this->÷åğíûéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->÷åğíûéToolStripMenuItem->Text = L"÷åğíûé";
			this->÷åğíûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::÷åğíûéToolStripMenuItem_Click);
			// 
			// êğàñíûéToolStripMenuItem
			// 
			this->êğàñíûéToolStripMenuItem->Name = L"êğàñíûéToolStripMenuItem";
			this->êğàñíûéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->êğàñíûéToolStripMenuItem->Text = L"êğàñíûé";
			this->êğàñíûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::êğàñíûéToolStripMenuItem_Click);
			// 
			// ñèíèéToolStripMenuItem
			// 
			this->ñèíèéToolStripMenuItem->Name = L"ñèíèéToolStripMenuItem";
			this->ñèíèéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->ñèíèéToolStripMenuItem->Text = L"ñèíèé";
			this->ñèíèéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ñèíèéToolStripMenuItem_Click);
			// 
			// çåëåíûéToolStripMenuItem
			// 
			this->çåëåíûéToolStripMenuItem->Name = L"çåëåíûéToolStripMenuItem";
			this->çåëåíûéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->çåëåíûéToolStripMenuItem->Text = L"çåëåíûé";
			this->çåëåíûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::çåëåíûéToolStripMenuItem_Click);
			// 
			// æåëòûéToolStripMenuItem
			// 
			this->æåëòûéToolStripMenuItem->Name = L"æåëòûéToolStripMenuItem";
			this->æåëòûéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->æåëòûéToolStripMenuItem->Text = L"æåëòûé";
			this->æåëòûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::æåëòûéToolStripMenuItem_Click);
			// 
			// ôèîëåòîâûéToolStripMenuItem
			// 
			this->ôèîëåòîâûéToolStripMenuItem->Name = L"ôèîëåòîâûéToolStripMenuItem";
			this->ôèîëåòîâûéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->ôèîëåòîâûéToolStripMenuItem->Text = L"ôèîëåòîâûé ";
			this->ôèîëåòîâûéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ôèîëåòîâûéToolStripMenuItem_Click);
			// 
			// ãîëóáîéToolStripMenuItem
			// 
			this->ãîëóáîéToolStripMenuItem->Name = L"ãîëóáîéToolStripMenuItem";
			this->ãîëóáîéToolStripMenuItem->Size = System::Drawing::Size(221, 34);
			this->ãîëóáîéToolStripMenuItem->Text = L"ãîëóáîé";
			this->ãîëóáîéToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ãîëóáîéToolStripMenuItem_Click);
			// 
			// îáÀâòîğåToolStripMenuItem
			// 
			this->îáÀâòîğåToolStripMenuItem->Name = L"îáÀâòîğåToolStripMenuItem";
			this->îáÀâòîğåToolStripMenuItem->Size = System::Drawing::Size(114, 29);
			this->îáÀâòîğåToolStripMenuItem->Text = L"Îá àâòîğå";
			this->îáÀâòîğåToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::îáÀâòîğåToolStripMenuItem_Click);
			// 
			// âûõîäToolStripMenuItem
			// 
			this->âûõîäToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->çàêğûòüToolStripMenuItem1,
					this->ïîçèòèâToolStripMenuItem2
			});
			this->âûõîäToolStripMenuItem->Name = L"âûõîäToolStripMenuItem";
			this->âûõîäToolStripMenuItem->Size = System::Drawing::Size(80, 29);
			this->âûõîäToolStripMenuItem->Text = L"Âûõîä";
			// 
			// çàêğûòüToolStripMenuItem1
			// 
			this->çàêğûòüToolStripMenuItem1->Name = L"çàêğûòüToolStripMenuItem1";
			this->çàêğûòüToolStripMenuItem1->Size = System::Drawing::Size(270, 34);
			this->çàêğûòüToolStripMenuItem1->Text = L"Çàêğûòü";
			this->çàêğûòüToolStripMenuItem1->Click += gcnew System::EventHandler(this, &MyForm::çàêğûòüToolStripMenuItem1_Click);
			// 
			// ïîçèòèâToolStripMenuItem2
			// 
			this->ïîçèòèâToolStripMenuItem2->Name = L"ïîçèòèâToolStripMenuItem2";
			this->ïîçèòèâToolStripMenuItem2->Size = System::Drawing::Size(270, 34);
			this->ïîçèòèâToolStripMenuItem2->Text = L"Ïîçèòèâ";
			this->ïîçèòèâToolStripMenuItem2->Click += gcnew System::EventHandler(this, &MyForm::ïîçèòèâToolStripMenuItem2_Click);
			// 
			// âûõîäToolStripMenuItem1
			// 
			this->âûõîäToolStripMenuItem1->Name = L"âûõîäToolStripMenuItem1";
			this->âûõîäToolStripMenuItem1->Size = System::Drawing::Size(16, 29);
			// 
			// çàêğûòüToolStripMenuItem
			// 
			this->çàêğûòüToolStripMenuItem->Name = L"çàêğûòüToolStripMenuItem";
			this->çàêğûòüToolStripMenuItem->Size = System::Drawing::Size(32, 19);
			// 
			// ïîçèòèâToolStripMenuItem1
			// 
			this->ïîçèòèâToolStripMenuItem1->Name = L"ïîçèòèâToolStripMenuItem1";
			this->ïîçèòèâToolStripMenuItem1->Size = System::Drawing::Size(32, 19);
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(32, 19);
			// 
			// ïîçèòèâToolStripMenuItem
			// 
			this->ïîçèòèâToolStripMenuItem->Name = L"ïîçèòèâToolStripMenuItem";
			this->ïîçèòèâToolStripMenuItem->Size = System::Drawing::Size(32, 19);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->ClientSize = System::Drawing::Size(689, 507);
			this->ControlBox = false;
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		if (this->listBox1->SelectedItem->ToString() == "÷åğíûé")
			this->textBox1->BackColor = System::Drawing::Color::Black;
		else if (this->listBox1->SelectedItem->ToString() == "êğàñíûé")
			this->textBox1->BackColor = System::Drawing::Color::Red;
		else if (this->listBox1->SelectedItem->ToString() == "ñèíèé")
			this->textBox1->BackColor = System::Drawing::Color::Blue;
		else if (this->listBox1->SelectedItem->ToString() == "çåëåíûé")
			this->textBox1->BackColor = System::Drawing::Color::Green;
		else if (this->listBox1->SelectedItem->ToString() == "æ¸ëòûé")
			this->textBox1->BackColor = System::Drawing::Color::Yellow;
		else if (this->listBox1->SelectedItem->ToString() == "ôèîëåòîâûé")
			this->textBox1->BackColor = System::Drawing::Color::Purple;
		else if (this->listBox1->SelectedItem->ToString() == "ãîëóáîé")
			this->textBox1->BackColor = System::Drawing::Color::Cyan;
	}
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		this->listBox1->Items->Add("æ¸ëòûé");
		this->listBox1->Items->Add("ôèîëåòîâûé");
		this->listBox1->Items->Add("ãîëóáîé");
	}
	private: System::Void îáÀâòîğåToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Áóëûãà Àëèíà", "Îá àâòîğå", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
private: System::Void ÷åğíûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Black;
}
private: System::Void êğàñíûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Red;
}
private: System::Void ñèíèéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Blue;
}
private: System::Void çåëåíûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Green;
}
private: System::Void æåëòûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Yellow;
}
private: System::Void ôèîëåòîâûéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Purple;
}
private: System::Void ãîëóáîéToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->textBox1->BackColor = System::Drawing::Color::Cyan;
}
private: System::Void çàêğûòüToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void ïîçèòèâToolStripMenuItem2_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("«Òû æèâåøü ëèøü îäíàæäû. Íî åñëè òû äåëàåøü ıòî ïğàâèëüíî — îäíîé æèçíè äîñòàòî÷íî», Ìıé Óıñò.", "Óëûáíèñü", MessageBoxButtons::OK, MessageBoxIcon::Information);
}
};
}
