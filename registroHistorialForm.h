#pragma once

namespace ProjectHospital {
	// Declaración adelantada para evitar bucles de inclusión circular
	ref class doctorForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class registroHistorialForm : public System::Windows::Forms::Form
	{
	public:
		registroHistorialForm(void)
		{
			InitializeComponent();
		}

	protected:
		~registroHistorialForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblPaciente;
	private: System::Windows::Forms::TextBox^ txtPaciente;
	private: System::Windows::Forms::Label^ lblSintomas;
	private: System::Windows::Forms::TextBox^ txtSintomas;
	private: System::Windows::Forms::Label^ lblDiagnostico;
	private: System::Windows::Forms::TextBox^ txtDiagnostico;
	private: System::Windows::Forms::Button^ btnGuardar;
	private: System::Windows::Forms::Button^ btnRegresar;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblPaciente = (gcnew System::Windows::Forms::Label());
			this->txtPaciente = (gcnew System::Windows::Forms::TextBox());
			this->lblSintomas = (gcnew System::Windows::Forms::Label());
			this->txtSintomas = (gcnew System::Windows::Forms::TextBox());
			this->lblDiagnostico = (gcnew System::Windows::Forms::Label());
			this->txtDiagnostico = (gcnew System::Windows::Forms::TextBox());
			this->btnGuardar = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblPaciente
			// 
			this->lblPaciente->Location = System::Drawing::Point(35, 25);
			this->lblPaciente->Name = L"lblPaciente";
			this->lblPaciente->Size = System::Drawing::Size(100, 23);
			this->lblPaciente->Text = L"Nombre del Paciente:";
			// 
			// txtPaciente
			// 
			this->txtPaciente->Location = System::Drawing::Point(35, 45);
			this->txtPaciente->Name = L"txtPaciente";
			this->txtPaciente->Size = System::Drawing::Size(330, 20);
			// 
			// lblSintomas
			// 
			this->lblSintomas->Location = System::Drawing::Point(35, 85);
			this->lblSintomas->Name = L"lblSintomas";
			this->lblSintomas->Size = System::Drawing::Size(100, 23);
			this->lblSintomas->Text = L"Síntomas / Motivo de Consulta:";
			// 
			// txtSintomas
			// 
			this->txtSintomas->Location = System::Drawing::Point(35, 105);
			this->txtSintomas->Multiline = true;
			this->txtSintomas->Name = L"txtSintomas";
			this->txtSintomas->Size = System::Drawing::Size(330, 60);
			// 
			// lblDiagnostico
			// 
			this->lblDiagnostico->Location = System::Drawing::Point(35, 185);
			this->lblDiagnostico->Name = L"lblDiagnostico";
			this->lblDiagnostico->Size = System::Drawing::Size(100, 23);
			this->lblDiagnostico->Text = L"Diagnóstico Médico:";
			// 
			// txtDiagnostico
			// 
			this->txtDiagnostico->Location = System::Drawing::Point(35, 205);
			this->txtDiagnostico->Multiline = true;
			this->txtDiagnostico->Name = L"txtDiagnostico";
			this->txtDiagnostico->Size = System::Drawing::Size(330, 60);
			// 
			// btnGuardar
			// 
			this->btnGuardar->BackColor = System::Drawing::Color::LightGreen;
			this->btnGuardar->Location = System::Drawing::Point(35, 290);
			this->btnGuardar->Name = L"btnGuardar";
			this->btnGuardar->Size = System::Drawing::Size(150, 35);
			this->btnGuardar->Text = L"Guardar Historial";
			this->btnGuardar->UseVisualStyleBackColor = false;
			this->btnGuardar->Click += gcnew System::EventHandler(this, &registroHistorialForm::btnGuardar_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Location = System::Drawing::Point(215, 290);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(150, 35);
			this->btnRegresar->Text = L"Regresar";
			this->btnRegresar->Click += gcnew System::EventHandler(this, &registroHistorialForm::btnRegresar_Click);
			// 
			// registroHistorialForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(410, 360);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnGuardar);
			this->Controls->Add(this->txtDiagnostico);
			this->Controls->Add(this->lblDiagnostico);
			this->Controls->Add(this->txtSintomas);
			this->Controls->Add(this->lblSintomas);
			this->Controls->Add(this->txtPaciente);
			this->Controls->Add(this->lblPaciente);
			this->Name = L"registroHistorialForm";
			this->Text = L"Registro Historial Clínico";
			this->Load += gcnew System::EventHandler(this, &registroHistorialForm::registroHistorialForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnGuardar_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void registroHistorialForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}

// INCLUDES AL FINAL PARA ROMPER EL BUCLE
#include "doctorForm.h"

namespace ProjectHospital {
	inline System::Void registroHistorialForm::btnGuardar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtPaciente->Text == "" || txtSintomas->Text == "" || txtDiagnostico->Text == "") {
			MessageBox::Show("Por favor, llene la información clínica del paciente.", "Aviso", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else {
			MessageBox::Show("Historial Clínico guardado exitosamente en la ficha del paciente.", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
			txtPaciente->Text = "";
			txtSintomas->Text = "";
			txtDiagnostico->Text = "";
		}
	}

	inline System::Void registroHistorialForm::btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		doctorForm^ ventanaDoc = gcnew doctorForm();
		ventanaDoc->Show();
	}
}