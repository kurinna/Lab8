#pragma once

#include "exprtk.hpp"
#include <msclr\marshal_cppstd.h>
#include <string>

namespace OSlab62 {



	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace msclr::interop;


	struct Parameter {
		std::string name = "";
		float value = 0.0f;
		Parameter(std::string name, float value) {
			this->name = name;
			this->value = value;
		}
		Parameter(System::String^ sender) {
			cli::array<System::String^>^ parts = sender->Split('=');
			if (parts->Length == 2) {
				this->name = marshal_as<std::string>(parts[0]->Trim());
				this->value = Convert::ToDouble(parts[1]->Trim());
			}
		}
	};

	/// <summary>
	/// Summary for frmMain
	/// </summary>
	public ref class frmMain : public System::Windows::Forms::Form
	{

	public:
		frmMain(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmMain()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtexpres;
	private: System::Windows::Forms::TextBox^ txtresult;
	private: System::Windows::Forms::TextBox^ txtparams;
	protected:




	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;

	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button11;
	private: System::Windows::Forms::Button^ button12;
	private: System::Windows::Forms::Button^ button13;
	private: System::Windows::Forms::Button^ button14;
	private: System::Windows::Forms::Button^ button15;
	private: System::Windows::Forms::Button^ button16;
	private: System::Windows::Forms::Button^ button17;
	private: System::Windows::Forms::Button^ button18;
	private: System::Windows::Forms::Button^ button19;
	private: System::Windows::Forms::Button^ button20;
	private: System::Windows::Forms::Button^ button21;



	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;





#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->txtexpres = (gcnew System::Windows::Forms::TextBox());
			this->txtresult = (gcnew System::Windows::Forms::TextBox());
			this->txtparams = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->button20 = (gcnew System::Windows::Forms::Button());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->tableLayoutPanel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// txtexpres
			// 
			this->txtexpres->Location = System::Drawing::Point(150, 34);
			this->txtexpres->Name = L"txtexpres";
			this->txtexpres->Size = System::Drawing::Size(404, 22);
			this->txtexpres->TabIndex = 0;
			this->txtexpres->Enter += gcnew System::EventHandler(this, &frmMain::txtexpres_Enter);
			// 
			// txtresult
			// 
			this->txtresult->Location = System::Drawing::Point(150, 126);
			this->txtresult->Name = L"txtresult";
			this->txtresult->Size = System::Drawing::Size(497, 22);
			this->txtresult->TabIndex = 1;
			this->txtresult->TextChanged += gcnew System::EventHandler(this, &frmMain::txtresult_TextChanged);
			this->txtresult->Enter += gcnew System::EventHandler(this, &frmMain::txtexpres_Enter);
			// 
			// txtparams
			// 
			this->txtparams->Location = System::Drawing::Point(150, 82);
			this->txtparams->Name = L"txtparams";
			this->txtparams->Size = System::Drawing::Size(497, 22);
			this->txtparams->TabIndex = 2;
			this->txtparams->Enter += gcnew System::EventHandler(this, &frmMain::txtexpres_Enter);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(40, 36);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(60, 20);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Вираз";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(40, 82);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(104, 20);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Параметри";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(40, 126);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(97, 20);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Результат";
			// 
			// tableLayoutPanel1
			// 
			this->tableLayoutPanel1->ColumnCount = 4;
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				25)));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				25)));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				25)));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				25)));
			this->tableLayoutPanel1->Controls->Add(this->button10, 0, 0);
			this->tableLayoutPanel1->Controls->Add(this->button1, 0, 3);
			this->tableLayoutPanel1->Controls->Add(this->button2, 1, 3);
			this->tableLayoutPanel1->Controls->Add(this->button3, 2, 3);
			this->tableLayoutPanel1->Controls->Add(this->button4, 0, 2);
			this->tableLayoutPanel1->Controls->Add(this->button5, 1, 2);
			this->tableLayoutPanel1->Controls->Add(this->button6, 2, 2);
			this->tableLayoutPanel1->Controls->Add(this->button7, 0, 1);
			this->tableLayoutPanel1->Controls->Add(this->button8, 1, 1);
			this->tableLayoutPanel1->Controls->Add(this->button9, 2, 1);
			this->tableLayoutPanel1->Controls->Add(this->button11, 1, 0);
			this->tableLayoutPanel1->Controls->Add(this->button12, 2, 0);
			this->tableLayoutPanel1->Controls->Add(this->button13, 0, 4);
			this->tableLayoutPanel1->Controls->Add(this->button14, 1, 4);
			this->tableLayoutPanel1->Controls->Add(this->button15, 2, 4);
			this->tableLayoutPanel1->Controls->Add(this->button16, 3, 0);
			this->tableLayoutPanel1->Controls->Add(this->button17, 3, 1);
			this->tableLayoutPanel1->Controls->Add(this->button18, 3, 2);
			this->tableLayoutPanel1->Controls->Add(this->button19, 3, 3);
			this->tableLayoutPanel1->Controls->Add(this->button20, 3, 4);
			this->tableLayoutPanel1->Location = System::Drawing::Point(44, 173);
			this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
			this->tableLayoutPanel1->RowCount = 5;
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableLayoutPanel1->Size = System::Drawing::Size(603, 358);
			this->tableLayoutPanel1->TabIndex = 8;
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(3, 3);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(144, 65);
			this->button10->TabIndex = 9;
			this->button10->Text = L"(";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(3, 216);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(144, 65);
			this->button1->TabIndex = 0;
			this->button1->Text = L"1";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(153, 216);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(144, 65);
			this->button2->TabIndex = 1;
			this->button2->Text = L"2";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(303, 216);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(144, 65);
			this->button3->TabIndex = 2;
			this->button3->Text = L"3";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(3, 145);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(144, 65);
			this->button4->TabIndex = 3;
			this->button4->Text = L"4";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(153, 145);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(144, 65);
			this->button5->TabIndex = 4;
			this->button5->Text = L"5";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(303, 145);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(144, 65);
			this->button6->TabIndex = 5;
			this->button6->Text = L"6";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(3, 74);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(144, 65);
			this->button7->TabIndex = 6;
			this->button7->Text = L"7";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(153, 74);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(144, 65);
			this->button8->TabIndex = 7;
			this->button8->Text = L"8";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(303, 74);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(144, 65);
			this->button9->TabIndex = 8;
			this->button9->Text = L"9";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(153, 3);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(144, 65);
			this->button11->TabIndex = 10;
			this->button11->Text = L")";
			this->button11->UseVisualStyleBackColor = true;
			this->button11->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button12
			// 
			this->button12->Location = System::Drawing::Point(303, 3);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(144, 65);
			this->button12->TabIndex = 11;
			this->button12->Text = L"^";
			this->button12->UseVisualStyleBackColor = true;
			this->button12->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button13
			// 
			this->button13->Location = System::Drawing::Point(3, 287);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(144, 68);
			this->button13->TabIndex = 12;
			this->button13->Text = L"X";
			this->button13->UseVisualStyleBackColor = true;
			this->button13->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(153, 287);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(144, 68);
			this->button14->TabIndex = 13;
			this->button14->Text = L"0";
			this->button14->UseVisualStyleBackColor = true;
			this->button14->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button15
			// 
			this->button15->Location = System::Drawing::Point(303, 287);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(144, 68);
			this->button15->TabIndex = 14;
			this->button15->Text = L",";
			this->button15->UseVisualStyleBackColor = true;
			this->button15->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button16
			// 
			this->button16->Location = System::Drawing::Point(453, 3);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(147, 65);
			this->button16->TabIndex = 15;
			this->button16->Text = L"*";
			this->button16->UseVisualStyleBackColor = true;
			this->button16->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button17
			// 
			this->button17->Location = System::Drawing::Point(453, 74);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(147, 65);
			this->button17->TabIndex = 16;
			this->button17->Text = L"/";
			this->button17->UseVisualStyleBackColor = true;
			this->button17->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button18
			// 
			this->button18->Location = System::Drawing::Point(453, 145);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(147, 65);
			this->button18->TabIndex = 17;
			this->button18->Text = L"-";
			this->button18->UseVisualStyleBackColor = true;
			this->button18->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button19
			// 
			this->button19->Location = System::Drawing::Point(453, 216);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(147, 65);
			this->button19->TabIndex = 18;
			this->button19->Text = L"+";
			this->button19->UseVisualStyleBackColor = true;
			this->button19->Click += gcnew System::EventHandler(this, &frmMain::button1_Click);
			// 
			// button20
			// 
			this->button20->Location = System::Drawing::Point(453, 287);
			this->button20->Name = L"button20";
			this->button20->Size = System::Drawing::Size(147, 68);
			this->button20->TabIndex = 19;
			this->button20->Text = L"=";
			this->button20->UseVisualStyleBackColor = true;
			this->button20->Click += gcnew System::EventHandler(this, &frmMain::btncalc_Click);
			// 
			// button21
			// 
			this->button21->Location = System::Drawing::Point(569, 33);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(93, 23);
			this->button21->TabIndex = 9;
			this->button21->Text = L"Очистити";
			this->button21->UseVisualStyleBackColor = true;
			this->button21->Click += gcnew System::EventHandler(this, &frmMain::button21_Click);
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(674, 543);
			this->Controls->Add(this->button21);
			this->Controls->Add(this->tableLayoutPanel1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->txtparams);
			this->Controls->Add(this->txtresult);
			this->Controls->Add(this->txtexpres);
			this->Name = L"frmMain";
			this->Text = L"Лабораторна №6";
			this->tableLayoutPanel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}


#pragma endregion

	

	   template <typename T>
	   T calc_function(const std::string expression_string, const std::vector<Parameter> params)
	   {
		   typedef exprtk::symbol_table<T> symbol_table_t;
		   typedef exprtk::expression<T>   expression_t;
		   typedef exprtk::parser<T>       parser_t;

		   std::vector<T> vars(params.size());
		   std::vector<T> values;

		   symbol_table_t symbol_table;
		   for (int i = 0; i < vars.size(); i++) {
			   symbol_table.add_variable(params[i].name, vars[i]);
			   values.push_back(params[i].value);
		   }
		   symbol_table.add_constants();

		   expression_t expression;
		   expression.register_symbol_table(symbol_table);

		   parser_t parser;
		   parser.compile(expression_string, expression);

		   for (int i = 0; i < vars.size(); i++) {
			   vars[i] = values[i];
		   }

		   float result = expression.value();

		   return result;

	   }

		private: System::Void btncalc_Click(System::Object^ sender, System::EventArgs^ e) {
			System::String^ strexpr = txtexpres->Text;
			std::string expression = marshal_as<std::string>(strexpr);
			cli::array<System::String^>^ Vars = txtparams->Text->Split(';');
			std::vector<Parameter> params;
			for each (auto Var in Vars)
				params.push_back(Parameter(Var));
			float result = calc_function<float>(expression, params);
			txtresult->Text = Convert::ToString(result);
		}

	  private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		  Button^ button = dynamic_cast<Button^>(sender);
		  if (button) {
			  TextBox^ input = dynamic_cast<TextBox^>(this->Tag);
			  if (input) input->Text += button->Text;
		  }
		  //Form2^ f2 = gcnew Form2();
		  //f2->Show();
	  }
	private: System::Void txtexpres_Enter(System::Object^ sender, System::EventArgs^ e) {
		TextBox^ input = dynamic_cast<TextBox^>(this->Tag);
		if (input) input->ForeColor = Drawing::Color::Gray;
		input = dynamic_cast<TextBox^>(sender);
		if (input) input->ForeColor = Drawing::Color::Black;
		this->Tag = input;
	}
			  

private: System::Void txtresult_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button21_Click(System::Object^ sender, System::EventArgs^ e) {
	txtexpres->Clear();
	txtparams->Clear();
	txtresult->Clear();
}

};
}
