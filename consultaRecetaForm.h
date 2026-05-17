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

	public ref class consultaRecetaForm : public System::Windows::Forms::Form
	{
	public:
		consultaRecetaForm(void)
		{
			InitializeComponent();
		}

	protected:
		~consultaRecetaForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblIndicacion;
	private: System::Windows::Forms::ListBox^ lstRecetasPaciente;
	private: System::Windows::Forms::Button^ btnRegresarPac;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblIndicacion = (gcnew System::Windows::Forms::Label());
			this->lstRecetasPaciente = (gcnew System::Windows::Forms::ListBox());
			this->btnRegresarPac = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblIndicacion
			// 
			this->lblIndicacion->Location = System::Drawing::Point(30, 25);
			this->lblIndicacion->Size = System::Drawing::Size(300, 23);
			this->lblIndicacion->Text = L"Historial de Recetas Médicas Emitidas a su Nombre:";
			// 
			// lstRecetasPaciente
			// 
			this->lstRecetasPaciente->FormattingEnabled = true;
			this->lstRecetasPaciente->Items->AddRange(gcnew cli::array< System::Object^  >(2) {
				L"18/05/2026 - Paracetamol 500mg (Tomar 1 tableta cada 8 horas por 3 días)",
					L"10/04/2026 - Ibuprofeno 400mg (Tomar 1 tableta después del almuerzo)"
			});
			this->lstRecetasPaciente->Location = System::Drawing::Point(33, 55);
			this->lstRecetasPaciente->Size = System::Drawing::Size(440, 120);
			// 
			// btnRegresarPac
			// 
			this->btnRegresarPac->Location = System::Drawing::Point(33, 200);
			this->btnRegresarPac->Size = System::Drawing::Size(120, 30);
			this->btnRegresarPac->Text = L"<- Regresar";
			this->btnRegresarPac->Click += gcnew System::EventHandler(this, &consultaRecetaForm::btnRegresarPac_Click);
			// 
			// consultaRecetaForm
			// 
			this->ClientSize = System::Drawing::Size(510, 260);
			this->Controls->Add(this->btnRegresarPac);
			this->Controls->Add(this->lstRecetasPaciente);
			this->Controls->Add(this->lblIndicacion);
			this->Name = L"consultaRecetaForm";
			this->Text = L"Consulta de Recetas";
			this->BackColor = System::Drawing::Color::White;
			this->ResumeLayout(false);
		}
#pragma endregion

	private: System::Void btnRegresarPac_Click(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDE AL FINAL PARA ROMPER EL BUCLE
#include "pacienteForm.h"

namespace ProjectHospital {
	inline System::Void consultaRecetaForm::btnRegresarPac_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		pacienteForm^ ventanaPac = gcnew pacienteForm();
		ventanaPac->Show();
	}
}