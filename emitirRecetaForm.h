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

	public ref class emitirRecetaForm : public System::Windows::Forms::Form
	{
	public:
		emitirRecetaForm(void)
		{
			InitializeComponent();
		}

	protected:
		~emitirRecetaForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblMedicamento;
	private: System::Windows::Forms::TextBox^ txtMedicamento;
	private: System::Windows::Forms::Label^ lblIndicaciones;
	private: System::Windows::Forms::TextBox^ txtIndicaciones;
	private: System::Windows::Forms::Button^ btnEmitir;
	private: System::Windows::Forms::Button^ btnRegresar;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblMedicamento = (gcnew System::Windows::Forms::Label());
			this->txtMedicamento = (gcnew System::Windows::Forms::TextBox());
			this->lblIndicaciones = (gcnew System::Windows::Forms::Label());
			this->txtIndicaciones = (gcnew System::Windows::Forms::TextBox());
			this->btnEmitir = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblMedicamento
			// 
			this->lblMedicamento->Location = System::Drawing::Point(35, 30);
			this->lblMedicamento->Name = L"lblMedicamento";
			this->lblMedicamento->Size = System::Drawing::Size(100, 23);
			this->lblMedicamento->Text = L"Medicamento(s) y Dosis:";
			// 
			// txtMedicamento
			// 
			this->txtMedicamento->Location = System::Drawing::Point(35, 50);
			this->txtMedicamento->Name = L"txtMedicamento";
			this->txtMedicamento->Size = System::Drawing::Size(320, 20);
			// 
			// lblIndicaciones
			// 
			this->lblIndicaciones->Location = System::Drawing::Point(35, 95);
			this->lblIndicaciones->Name = L"lblIndicaciones";
			this->lblIndicaciones->Size = System::Drawing::Size(100, 23);
			this->lblIndicaciones->Text = L"Indicaciones de Consumo:";
			// 
			// txtIndicaciones
			// 
			this->txtIndicaciones->Location = System::Drawing::Point(35, 115);
			this->txtIndicaciones->Multiline = true;
			this->txtIndicaciones->Name = L"txtIndicaciones";
			this->txtIndicaciones->Size = System::Drawing::Size(320, 80);
			// 
			// btnEmitir
			// 
			this->btnEmitir->BackColor = System::Drawing::Color::LightGreen;
			this->btnEmitir->Location = System::Drawing::Point(35, 220);
			this->btnEmitir->Name = L"btnEmitir";
			this->btnEmitir->Size = System::Drawing::Size(140, 35);
			this->btnEmitir->Text = L"Emitir Receta";
			this->btnEmitir->UseVisualStyleBackColor = false;
			this->btnEmitir->Click += gcnew System::EventHandler(this, &emitirRecetaForm::btnEmitir_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Location = System::Drawing::Point(215, 220);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(140, 35);
			this->btnRegresar->Text = L"Regresar";
			this->btnRegresar->Click += gcnew System::EventHandler(this, &emitirRecetaForm::btnRegresar_Click);
			// 
			// emitirRecetaForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(395, 290);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnEmitir);
			this->Controls->Add(this->txtIndicaciones);
			this->Controls->Add(this->lblIndicaciones);
			this->Controls->Add(this->txtMedicamento);
			this->Controls->Add(this->lblMedicamento);
			this->Name = L"emitirRecetaForm";
			this->Text = L"Receta Médica Electrónica";
			this->Load += gcnew System::EventHandler(this, &emitirRecetaForm::emitirRecetaForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnEmitir_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void emitirRecetaForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}

// INCLUDES AL FINAL PARA ROMPER EL BUCLE
#include "doctorForm.h"

namespace ProjectHospital {
	inline System::Void emitirRecetaForm::btnEmitir_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtMedicamento->Text == "" || txtIndicaciones->Text == "") {
			MessageBox::Show("Debe ingresar un medicamento e instrucciones de uso.", "Aviso", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else {
			MessageBox::Show("La receta médica ha sido emitida y enviada al sistema de Farmacia.", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
			txtMedicamento->Text = "";
			txtIndicaciones->Text = "";
		}
	}

	inline System::Void emitirRecetaForm::btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		doctorForm^ ventanaDoc = gcnew doctorForm();
		ventanaDoc->Show();
	}
}