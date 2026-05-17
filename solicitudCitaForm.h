#pragma once

namespace ProjectHospital {
	// Declaración adelantada para evitar bucles de inclusión circular
	ref class pacienteForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class solicitudCitaForm : public System::Windows::Forms::Form
	{
	public:
		solicitudCitaForm(void)
		{
			InitializeComponent();
		}

	protected:
		~solicitudCitaForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblEspecialidad;
	private: System::Windows::Forms::ComboBox^ cmbEspecialidad;
	private: System::Windows::Forms::Label^ lblFecha;
	private: System::Windows::Forms::TextBox^ txtFecha;
	private: System::Windows::Forms::Button^ btnConfirmarCita;
	private: System::Windows::Forms::Button^ btnAtras;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblEspecialidad = (gcnew System::Windows::Forms::Label());
			this->cmbEspecialidad = (gcnew System::Windows::Forms::ComboBox());
			this->lblFecha = (gcnew System::Windows::Forms::Label());
			this->txtFecha = (gcnew System::Windows::Forms::TextBox());
			this->btnConfirmarCita = (gcnew System::Windows::Forms::Button());
			this->btnAtras = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblEspecialidad
			// 
			this->lblEspecialidad->Location = System::Drawing::Point(40, 30);
			this->lblEspecialidad->Name = L"lblEspecialidad";
			this->lblEspecialidad->Size = System::Drawing::Size(100, 23);
			this->lblEspecialidad->Text = L"Seleccione Especialidad:";
			// 
			// cmbEspecialidad
			// 
			this->cmbEspecialidad->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbEspecialidad->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Medicina General", L"Pediatría", L"Cardiología" });
			this->cmbEspecialidad->Location = System::Drawing::Point(40, 50);
			this->cmbEspecialidad->Name = L"cmbEspecialidad";
			this->cmbEspecialidad->Size = System::Drawing::Size(280, 21);
			// 
			// lblFecha
			// 
			this->lblFecha->Location = System::Drawing::Point(40, 95);
			this->lblFecha->Name = L"lblFecha";
			this->lblFecha->Size = System::Drawing::Size(100, 23);
			this->lblFecha->Text = L"Fecha y Hora sugerida (ej: 25/05 10:00):";
			// 
			// txtFecha
			// 
			this->txtFecha->Location = System::Drawing::Point(40, 115);
			this->txtFecha->Name = L"txtFecha";
			this->txtFecha->Size = System::Drawing::Size(280, 20);
			// 
			// btnConfirmarCita
			// 
			this->btnConfirmarCita->BackColor = System::Drawing::Color::LightGreen;
			this->btnConfirmarCita->Location = System::Drawing::Point(40, 170);
			this->btnConfirmarCita->Name = L"btnConfirmarCita";
			this->btnConfirmarCita->Size = System::Drawing::Size(130, 35);
			this->btnConfirmarCita->Text = L"Agendar Cita";
			this->btnConfirmarCita->UseVisualStyleBackColor = false;
			this->btnConfirmarCita->Click += gcnew System::EventHandler(this, &solicitudCitaForm::btnConfirmarCita_Click);
			// 
			// btnAtras
			// 
			this->btnAtras->Location = System::Drawing::Point(190, 170);
			this->btnAtras->Name = L"btnAtras";
			this->btnAtras->Size = System::Drawing::Size(130, 35);
			this->btnAtras->Text = L"Regresar";
			this->btnAtras->Click += gcnew System::EventHandler(this, &solicitudCitaForm::btnAtras_Click);
			// 
			// solicitudCitaForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(370, 240);
			this->Controls->Add(this->btnAtras);
			this->Controls->Add(this->btnConfirmarCita);
			this->Controls->Add(this->txtFecha);
			this->Controls->Add(this->lblFecha);
			this->Controls->Add(this->cmbEspecialidad);
			this->Controls->Add(this->lblEspecialidad);
			this->Name = L"solicitudCitaForm";
			this->Text = L"Solicitud de Citas";
			this->Load += gcnew System::EventHandler(this, &solicitudCitaForm::solicitudCitaForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnConfirmarCita_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cmbEspecialidad->SelectedIndex == -1 || txtFecha->Text == "") {
			MessageBox::Show("Debe seleccionar una especialidad e ingresar una fecha.", "Campos incompletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else {
			MessageBox::Show("Su solicitud de cita ha sido registrada y está en estado 'Pendiente'.", "Cita Agendada", MessageBoxButtons::OK, MessageBoxIcon::Information);
			txtFecha->Text = "";
			cmbEspecialidad->SelectedIndex = -1;
		}
	}

	private: System::Void btnAtras_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void solicitudCitaForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}

// INCLUDE AL FINAL PARA EVITAR ERRORES DE COMPILACIÓN
#include "pacienteForm.h"

namespace ProjectHospital {
	inline System::Void solicitudCitaForm::btnAtras_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		pacienteForm^ ventanaPac = gcnew pacienteForm();
		ventanaPac->Show();
	}
}