#pragma once

namespace ProjectHospital {
	// Declaraciones adelantadas
	ref class logiadminForm;
	ref class doctorForm;
	ref class boticarioForm;
	ref class pacienteForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class menuForm : public System::Windows::Forms::Form
	{
	public:
		menuForm(void)
		{
			InitializeComponent();
		}

	protected:
		~menuForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblBienvenida;
	private: System::Windows::Forms::Button^ btnAdmin;
	private: System::Windows::Forms::Button^ btnDoctor;
	private: System::Windows::Forms::Button^ btnBoticario;
	private: System::Windows::Forms::Button^ btnPaciente;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblBienvenida = (gcnew System::Windows::Forms::Label());
			this->btnAdmin = (gcnew System::Windows::Forms::Button());
			this->btnDoctor = (gcnew System::Windows::Forms::Button());
			this->btnBoticario = (gcnew System::Windows::Forms::Button());
			this->btnPaciente = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblBienvenida
			// 
			this->lblBienvenida->AutoSize = true;
			this->lblBienvenida->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblBienvenida->Location = System::Drawing::Point(12, 18);
			this->lblBienvenida->Name = L"lblBienvenida";
			this->lblBienvenida->Size = System::Drawing::Size(435, 24);
			this->lblBienvenida->TabIndex = 4;
			this->lblBienvenida->Text = L"SISTEMA HOSPITAL SAN BARTOLO - MENÚ";
			// 
			// btnAdmin
			// 
			this->btnAdmin->BackColor = System::Drawing::Color::LightGray;
			this->btnAdmin->Location = System::Drawing::Point(110, 80);
			this->btnAdmin->Name = L"btnAdmin";
			this->btnAdmin->Size = System::Drawing::Size(250, 40);
			this->btnAdmin->TabIndex = 3;
			this->btnAdmin->Text = L"1. Módulo Administrador";
			this->btnAdmin->UseVisualStyleBackColor = false;
			this->btnAdmin->Click += gcnew System::EventHandler(this, &menuForm::btnAdmin_Click);
			// 
			// btnDoctor
			// 
			this->btnDoctor->BackColor = System::Drawing::Color::LightCyan;
			this->btnDoctor->Location = System::Drawing::Point(110, 135);
			this->btnDoctor->Name = L"btnDoctor";
			this->btnDoctor->Size = System::Drawing::Size(250, 40);
			this->btnDoctor->TabIndex = 2;
			this->btnDoctor->Text = L"2. Módulo Doctor / Médico";
			this->btnDoctor->UseVisualStyleBackColor = false;
			this->btnDoctor->Click += gcnew System::EventHandler(this, &menuForm::btnDoctor_Click);
			// 
			// btnBoticario
			// 
			this->btnBoticario->BackColor = System::Drawing::Color::LightGreen;
			this->btnBoticario->Location = System::Drawing::Point(110, 190);
			this->btnBoticario->Name = L"btnBoticario";
			this->btnBoticario->Size = System::Drawing::Size(250, 40);
			this->btnBoticario->TabIndex = 1;
			this->btnBoticario->Text = L"3. Módulo Farmacia / Boticario";
			this->btnBoticario->UseVisualStyleBackColor = false;
			this->btnBoticario->Click += gcnew System::EventHandler(this, &menuForm::btnBoticario_Click);
			// 
			// btnPaciente
			// 
			this->btnPaciente->BackColor = System::Drawing::Color::Khaki;
			this->btnPaciente->Location = System::Drawing::Point(110, 245);
			this->btnPaciente->Name = L"btnPaciente";
			this->btnPaciente->Size = System::Drawing::Size(250, 40);
			this->btnPaciente->TabIndex = 0;
			this->btnPaciente->Text = L"4. Portal del Paciente";
			this->btnPaciente->UseVisualStyleBackColor = false;
			this->btnPaciente->Click += gcnew System::EventHandler(this, &menuForm::btnPaciente_Click);
			// 
			// menuForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(470, 320);
			this->Controls->Add(this->btnPaciente);
			this->Controls->Add(this->btnBoticario);
			this->Controls->Add(this->btnDoctor);
			this->Controls->Add(this->btnAdmin);
			this->Controls->Add(this->lblBienvenida);
			this->Name = L"menuForm";
			this->Text = L"Menú Principal Hospital";
			this->Load += gcnew System::EventHandler(this, &menuForm::menuForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Windows::Forms::Form^ ventanaActiva;
	private: System::Void btnAdmin_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnDoctor_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnBoticario_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnPaciente_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void menuForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
};
}

// INCLUDES AL FINAL CORREGIDOS (Se añadió la 'n' a consultaRecetaForm)
#include "logiadminForm.h"
#include "doctorForm.h"
#include "boticarioForm.h"
#include "pacienteForm.h"

namespace ProjectHospital {
	inline System::Void menuForm::btnAdmin_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		logiadminForm^ ventanaLogAdmin = gcnew logiadminForm();
		ventanaLogAdmin->Show();
	}
	inline System::Void menuForm::btnDoctor_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		doctorForm^ ventanaDoc = gcnew doctorForm();
		ventanaDoc->Show();
	}
	inline System::Void menuForm::btnBoticario_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		boticarioForm^ ventanaBot = gcnew boticarioForm();
		ventanaBot->Show();
	}
	inline System::Void menuForm::btnPaciente_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		pacienteForm^ ventanaPac = gcnew pacienteForm();
		ventanaPac->Show();
	}
}