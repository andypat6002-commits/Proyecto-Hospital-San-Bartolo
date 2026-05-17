#pragma once

namespace ProjectHospital {
	// Declaraciones adelantadas para el enlazado seguro
	ref class registroHistorialForm;
	ref class emitirRecetaForm;
	ref class menuForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class doctorForm : public System::Windows::Forms::Form
	{
	public:
		doctorForm(void)
		{
			InitializeComponent();
		}

	protected:
		~doctorForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnHistorial;
	private: System::Windows::Forms::Button^ btnReceta;
	private: System::Windows::Forms::Button^ btnVolver;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->btnHistorial = (gcnew System::Windows::Forms::Button());
			this->btnReceta = (gcnew System::Windows::Forms::Button());
			this->btnVolver = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(120, 30);
			this->lblTitulo->Text = L"PANEL DE CONSULTA MÉDICA";
			// 
			// btnHistorial
			// 
			this->btnHistorial->BackColor = System::Drawing::Color::LightBlue;
			this->btnHistorial->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnHistorial->Location = System::Drawing::Point(115, 90);
			this->btnHistorial->Size = System::Drawing::Size(250, 45);
			this->btnHistorial->Text = L"1. Registrar Historial Clínico";
			this->btnHistorial->Click += gcnew System::EventHandler(this, &doctorForm::btnHistorial_Click);
			// 
			// btnReceta
			// 
			this->btnReceta->BackColor = System::Drawing::Color::LightBlue;
			this->btnReceta->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnReceta->Location = System::Drawing::Point(115, 160);
			this->btnReceta->Size = System::Drawing::Size(250, 45);
			this->btnReceta->Text = L"2. Emitir Receta Médica";
			this->btnReceta->Click += gcnew System::EventHandler(this, &doctorForm::btnReceta_Click);
			// 
			// btnVolver
			// 
			this->btnVolver->Location = System::Drawing::Point(170, 240);
			this->btnVolver->Size = System::Drawing::Size(140, 30);
			this->btnVolver->Text = L"<- Salir del Módulo";
			this->btnVolver->Click += gcnew System::EventHandler(this, &doctorForm::btnVolver_Click);
			// 
			// doctorForm
			// 
			this->ClientSize = System::Drawing::Size(480, 310);
			this->Controls->Add(this->btnVolver);
			this->Controls->Add(this->btnReceta);
			this->Controls->Add(this->btnHistorial);
			this->Name = L"doctorForm";
			this->Text = L"Módulo de Médicos";
			this->BackColor = System::Drawing::Color::White;
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnHistorial_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnReceta_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnVolver_Click(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDES AL FINAL CORREGIDOS
#include "registroHistorialForm.h"
#include "emitirRecetaForm.h"
#include "menuForm.h"

namespace ProjectHospital {
	inline System::Void doctorForm::btnHistorial_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		registroHistorialForm^ ventanaHistorial = gcnew registroHistorialForm();
		ventanaHistorial->Show();
	}
	inline System::Void doctorForm::btnReceta_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		emitirRecetaForm^ ventanaReceta = gcnew emitirRecetaForm();
		ventanaReceta->Show();
	}
	inline System::Void doctorForm::btnVolver_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		menuForm^ ventanaMenu = gcnew menuForm();
		ventanaMenu->Show();
	}
}