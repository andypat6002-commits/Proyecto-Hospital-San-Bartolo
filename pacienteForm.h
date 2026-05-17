#pragma once

namespace ProjectHospital {
	// Declaraciones adelantadas para evitar bucles de inclusión circular
	ref class solicitudCitaForm;
	ref class consultaRecetaForm;
	ref class menuForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class pacienteForm : public System::Windows::Forms::Form
	{
	public:
		pacienteForm(void)
		{
			InitializeComponent();
		}

	protected:
		~pacienteForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnAgendar;
	private: System::Windows::Forms::Button^ btnVerReceta;
	private: System::Windows::Forms::Button^ btnVolver;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->btnAgendar = (gcnew System::Windows::Forms::Button());
			this->btnVerReceta = (gcnew System::Windows::Forms::Button());
			this->btnVolver = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(120, 30);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(332, 24);
			this->lblTitulo->Text = L"PORTAL MÉDICO DE PACIENTES";
			// 
			// btnAgendar
			// 
			this->btnAgendar->BackColor = System::Drawing::Color::LightBlue;
			this->btnAgendar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnAgendar->Location = System::Drawing::Point(115, 90);
			this->btnAgendar->Name = L"btnAgendar";
			this->btnAgendar->Size = System::Drawing::Size(250, 45);
			this->btnAgendar->Text = L"1. Solicitar Nueva Cita Médica";
			this->btnAgendar->UseVisualStyleBackColor = false;
			this->btnAgendar->Click += gcnew System::EventHandler(this, &pacienteForm::btnAgendar_Click);
			// 
			// btnVerReceta
			// 
			this->btnVerReceta->BackColor = System::Drawing::Color::LightBlue;
			this->btnVerReceta->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnVerReceta->Location = System::Drawing::Point(115, 160);
			this->btnVerReceta->Name = L"btnVerReceta";
			this->btnVerReceta->Size = System::Drawing::Size(250, 45);
			this->btnVerReceta->Text = L"2. Consultar mis Recetas";
			this->btnVerReceta->UseVisualStyleBackColor = false;
			this->btnVerReceta->Click += gcnew System::EventHandler(this, &pacienteForm::btnVerReceta_Click);
			// 
			// btnVolver
			// 
			this->btnVolver->Location = System::Drawing::Point(170, 240);
			this->btnVolver->Name = L"btnVolver";
			this->btnVolver->Size = System::Drawing::Size(140, 30);
			this->btnVolver->Text = L"<- Salir del Portal";
			this->btnVolver->Click += gcnew System::EventHandler(this, &pacienteForm::btnVolver_Click);
			// 
			// pacienteForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(480, 310);
			this->Controls->Add(this->btnVolver);
			this->Controls->Add(this->btnVerReceta);
			this->Controls->Add(this->btnAgendar);
			this->Controls->Add(this->lblTitulo);
			this->Name = L"pacienteForm";
			this->Text = L"Portal Pacientes";
			this->Load += gcnew System::EventHandler(this, &pacienteForm::pacienteForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnAgendar_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnVerReceta_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnVolver_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void pacienteForm_Load(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDES AL FINAL PARA ROMPER EL BUCLE
#include "solicitudCitaForm.h"
#include "consultaRecetaForm.h" 
#include "menuForm.h"

namespace ProjectHospital {
	inline System::Void pacienteForm::pacienteForm_Load(System::Object^ sender, System::EventArgs^ e) {
		// Evento de carga de formulario vacío
	}

	inline System::Void pacienteForm::btnAgendar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		solicitudCitaForm^ ventanaCita = gcnew solicitudCitaForm();
		ventanaCita->Show();
	}

	inline System::Void pacienteForm::btnVerReceta_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		consultaRecetaForm^ ventanaConsulta = gcnew consultaRecetaForm();
		ventanaConsulta->Show();
	}

	inline System::Void pacienteForm::btnVolver_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		menuForm^ ventanaMenu = gcnew menuForm();
		ventanaMenu->Show();
	}
}