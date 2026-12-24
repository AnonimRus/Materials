#pragma once
#include <random>

namespace test_test {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Graphics^ holst;
		int x1, y1, x2, y2;
	private: System::Windows::Forms::Button^  button2;
	public: 
		int P;

		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
			holst=this->CreateGraphics();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^  button1;
	protected: 
	private: System::Windows::Forms::Timer^  timer1;
	private: System::ComponentModel::IContainer^  components;

	private:
		/// <summary>
		/// Требуется переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Обязательный метод для поддержки конструктора - не изменяйте
		/// содержимое данного метода при помощи редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(949, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(94, 37);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Старт";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// timer1
			// 
			this->timer1->Tick += gcnew System::EventHandler(this, &Form1::timer1_Tick);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(949, 55);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(94, 37);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Стоп";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1055, 553);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
				 holst->Clear(Color::WhiteSmoke);
				 timer1->Enabled=true;
				 x1 = 400;
				 y1 = 200;
				 x2 = x1;
				 y2 = y1;
				 //holst->FillEllipse(Brushes::Red, x1, y1, 6, 6);
			 }
	private: System::Void timer1_Tick(System::Object^  sender, System::EventArgs^  e) {
				 P = rand()%4;
				 if (P == 1) { y2 -= 10; }
				 else if (P == 2) { y2 += 10; }
				 else if (P == 3) { x2 += 10; }
				 else { x2 -= 10; }
				 //holst->FillEllipse(Brushes::Red, x2, y2, 6, 6);
				 holst->DrawLine(gcnew Pen(Brushes::Red, 2), x1, y1, x2, y2);

				 x1 = x2;
				 y1 = y2;
			 }
	private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
				 timer1->Enabled=false;
			 }
};
}

