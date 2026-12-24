#pragma once
#include <math.h>

namespace charges {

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
		double x1, y1, x2, y2;
		double vx1, vy1, vx2, vy2;
		double m1, m2, q1, q2;

		int xp1, yp1, xp2, yp2;
		int xp10, yp10, xp20, yp20;
		int xp0, yp0;
	private: System::Windows::Forms::Button^  button2;
	public: 

		Graphics^ holst;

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
	private: System::Windows::Forms::TextBox^  textBox1;

	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::Label^  label4;




	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::Label^  label8;
	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::Label^  label10;


	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::Label^  label6;


	private: System::Windows::Forms::Label^  label11;
	private: System::Windows::Forms::Label^  label12;


	private: System::Windows::Forms::Timer^  timer1;
	private: System::Windows::Forms::TextBox^  textBox2;
	private: System::Windows::Forms::TextBox^  textBox3;
	private: System::Windows::Forms::TextBox^  textBox4;
	private: System::Windows::Forms::TextBox^  textBox5;
	private: System::Windows::Forms::TextBox^  textBox6;
	private: System::Windows::Forms::TextBox^  textBox7;
	private: System::Windows::Forms::TextBox^  textBox8;
	private: System::Windows::Forms::TextBox^  textBox9;
	private: System::Windows::Forms::TextBox^  textBox10;
	private: System::Windows::Forms::TextBox^  textBox11;
	private: System::Windows::Forms::TextBox^  textBox12;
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
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(101, 34);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Старт";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(130, 12);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(113, 22);
			this->textBox1->TabIndex = 1;
			this->textBox1->Text = L"-0,1";
			this->textBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(175, 37);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(22, 17);
			this->label1->TabIndex = 9;
			this->label1->Text = L"x1";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(175, 82);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(29, 17);
			this->label2->TabIndex = 10;
			this->label2->Text = L"v1x";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(321, 81);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(30, 17);
			this->label3->TabIndex = 14;
			this->label3->Text = L"v1y";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(321, 36);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(23, 17);
			this->label4->TabIndex = 13;
			this->label4->Text = L"y1";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(609, 37);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(22, 17);
			this->label7->TabIndex = 17;
			this->label7->Text = L"x2";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(609, 82);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(29, 17);
			this->label8->TabIndex = 18;
			this->label8->Text = L"v2x";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(761, 82);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(30, 17);
			this->label9->TabIndex = 22;
			this->label9->Text = L"v2y";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(761, 37);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(23, 17);
			this->label10->TabIndex = 21;
			this->label10->Text = L"y2";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(462, 82);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(27, 17);
			this->label5->TabIndex = 26;
			this->label5->Text = L"m1";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(462, 37);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(24, 17);
			this->label6->TabIndex = 25;
			this->label6->Text = L"q1";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(902, 82);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(27, 17);
			this->label11->TabIndex = 30;
			this->label11->Text = L"m2";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(902, 37);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(24, 17);
			this->label12->TabIndex = 29;
			this->label12->Text = L"q2";
			// 
			// timer1
			// 
			this->timer1->Interval = 5;
			this->timer1->Tick += gcnew System::EventHandler(this, &Form1::timer1_Tick);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(278, 12);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(113, 22);
			this->textBox2->TabIndex = 31;
			this->textBox2->Text = L"0,01";
			this->textBox2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(415, 12);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(113, 22);
			this->textBox3->TabIndex = 32;
			this->textBox3->Text = L"1e-6";
			this->textBox3->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(563, 12);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(113, 22);
			this->textBox4->TabIndex = 33;
			this->textBox4->Text = L"0,1";
			this->textBox4->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(720, 12);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(113, 22);
			this->textBox5->TabIndex = 34;
			this->textBox5->Text = L"-0,01";
			this->textBox5->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(858, 12);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(113, 22);
			this->textBox6->TabIndex = 35;
			this->textBox6->Text = L"1e-6";
			this->textBox6->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(130, 57);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(113, 22);
			this->textBox7->TabIndex = 36;
			this->textBox7->Text = L"3,0";
			this->textBox7->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(278, 56);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(113, 22);
			this->textBox8->TabIndex = 37;
			this->textBox8->Text = L"0";
			this->textBox8->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(415, 57);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(113, 22);
			this->textBox9->TabIndex = 38;
			this->textBox9->Text = L"0,001";
			this->textBox9->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(563, 57);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(113, 22);
			this->textBox10->TabIndex = 39;
			this->textBox10->Text = L"-3,0";
			this->textBox10->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox11
			// 
			this->textBox11->Location = System::Drawing::Point(720, 57);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(113, 22);
			this->textBox11->TabIndex = 40;
			this->textBox11->Text = L"0";
			this->textBox11->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// textBox12
			// 
			this->textBox12->Location = System::Drawing::Point(858, 57);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(113, 22);
			this->textBox12->TabIndex = 41;
			this->textBox12->Text = L"0,001";
			this->textBox12->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(12, 52);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(101, 27);
			this->button2->TabIndex = 42;
			this->button2->Text = L"Стоп";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1010, 577);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox12);
			this->Controls->Add(this->textBox11);
			this->Controls->Add(this->textBox10);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->textBox8);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button1);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
			 holst->FillEllipse(Brushes::WhiteSmoke, -1000, -1000, 5000, 5000);
			 timer1->Enabled=true;

			 x1 = Convert::ToDouble(textBox1->Text);
			 y1 = Convert::ToDouble(textBox2->Text);

			 vx1 = Convert::ToDouble(textBox7->Text);
			 vy1 = Convert::ToDouble(textBox8->Text);

			 x2 = Convert::ToDouble(textBox4->Text);
			 y2 = Convert::ToDouble(textBox5->Text);

			 vx2 = Convert::ToDouble(textBox10->Text);
			 vy2 = Convert::ToDouble(textBox11->Text);

			 xp0 = 400;
			 yp0 = 200;

			 m1 = Convert::ToDouble(textBox9->Text);
			 m2 = Convert::ToDouble(textBox12->Text);
			 q1 = Convert::ToDouble(textBox6->Text);
			 q2 = Convert::ToDouble(textBox10->Text);

			 /*
			 xp1 = xp0;
			 yp1 = yp0;
			 xp2 = xp0;
			 yp2 = yp0;
			 */

		 }
private: System::Void timer1_Tick(System::Object^  sender, System::EventArgs^  e) {
			 double pi = 3.1415;
			 double e0 = 8.85e-11;
			 double c = 1 / (4.0 * pi * e0);

			 double dt = 1e-4;

			 double xx = x1 - x2;
			 double yy = y1 - y2;

			 double r2 = xx*xx + yy*yy;
			 double r = sqrt(r2);

			 double f = c * (q1 * q2) / r2;

			 double fx1 = f * xx / r;
			 double fy1 = f * yy / r;

			 double fx2 = -fx1;
			 double fy2 = -fy1;

			 vx1 = vx1 + (fx1 / m1) * dt;
			 vy1 = vy1 + (fy1 / m1) * dt;
			 vx2 = vx2 + (fx2 / m2) * dt;
			 vy2 = vy2 + (fy2 / m2) * dt;

			 x1 = x1 + vx1 * dt;
			 y1 = y1 + vy1 * dt; 
			 x2 = x2 + vx2 * dt;
			 y2 = y2 + vy2 * dt; 

			 double scale = 100 / 0.2;

			 xp1 = xp0 + scale * x1;
			 yp1 = yp0 - scale * y1;
			 holst->FillEllipse(Brushes::Red, xp1 - 5, yp1 - 5, 5, 5);

			 xp2 = xp0 + scale * x2;
			 yp2 = yp0 - scale * y2;
			 holst->FillEllipse(Brushes::Red, xp2 - 5, yp2 - 5, 5, 5);

		 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
			 holst->FillEllipse(Brushes::WhiteSmoke, -1000, -1000, 5000, 5000);
			 timer1->Enabled=false;
		 }
};
}

