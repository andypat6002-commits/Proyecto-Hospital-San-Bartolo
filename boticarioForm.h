#pragma once

namespace ProjectHospital {
	// Declaraciones adelantadas para evitar bucles de inclusión circular
	ref class iventarioFarmaciaForm;
	ref class menuForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class boticarioForm : public System::Windows::Forms::Form
	{
	public:
		boticarioForm(void)
		{
			InitializeComponent();
		}

	protected:
		~boticarioForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnInventario;
	private: System::Windows::Forms::Button^ btnVolver;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->btnInventario = (gcnew System::Windows::Forms::Button());
			this->btnVolver = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(90, 30);
			this->lblTitulo->Text = L"PANEL DE CONTROL DE FARMACIA";
			// 
			// btnInventario
			// 
			this->btnInventario->BackColor = System::Drawing::Color::LightBlue;
			this->btnInventario->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnInventario->Location = System::Drawing::Point(110, 100);
			this->btnInventario->Size = System::Drawing::Size(250, 50);
			this->btnInventario->Text = L"Ver Inventario de Medicamentos";
			this->btnInventario->Click += gcnew System::EventHandler(this, &boticarioForm::btnInventario_Click);
			// 
			// btnVolver
			// 
			this->btnVolver->Location = System::Drawing::Point(165, 190);
			this->btnVolver->Size = System::Drawing::Size(140, 30);
			this->btnVolver->Text = L"<- Salir del Módulo";
			this->btnVolver->Click += gcnew System::EventHandler(this, &boticarioForm::btnVolver_Click);
			// 
			// boticarioForm
			// 
			this->ClientSize = System::Drawing::Size(470, 260);
			this->Controls->Add(this->btnVolver);
			this->Controls->Add(this->btnInventario);
			this->Controls->Add(this->lblTitulo);
			this->Name = L"boticarioForm";
			this->Text = L"Módulo de Farmacia";
			this->BackColor = System::Drawing::Color::White;
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnInventario_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnVolver_Click(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDES AL FINAL CORREGIDOS
#include "iventarioFarmaciaForm.h"
#include "menuForm.h"

namespace ProjectHospital {
	inline System::Void boticarioForm::btnInventario_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		iventarioFarmaciaForm^ ventanaInven = gcnew iventarioFarmaciaForm();
		ventanaInven->Show();
	}
	inline System::Void boticarioForm::btnVolver_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		menuForm^ ventanaMenu = gcnew menuForm();
		ventanaMenu->Show();
	}
}