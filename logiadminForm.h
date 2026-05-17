#pragma once

namespace ProjectHospital {
	// Declaraciones adelantadas para evitar la inclusión circular
	ref class adminForm;
	ref class menuForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class logiadminForm : public System::Windows::Forms::Form
	{
	public:
		logiadminForm(void)
		{
			InitializeComponent();
		}

	protected:
		~logiadminForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Label^ lblUser;
	private: System::Windows::Forms::Label^ lblPass;
	private: System::Windows::Forms::TextBox^ txtUserAdmin;
	private: System::Windows::Forms::TextBox^ txtPassAdmin;
	private: System::Windows::Forms::Button^ btnIngresarAdmin;
	private: System::Windows::Forms::Button^ btnRegresarMenu;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->lblUser = (gcnew System::Windows::Forms::Label());
			this->lblPass = (gcnew System::Windows::Forms::Label());
			this->txtUserAdmin = (gcnew System::Windows::Forms::TextBox());
			this->txtPassAdmin = (gcnew System::Windows::Forms::TextBox());
			this->btnIngresarAdmin = (gcnew System::Windows::Forms::Button());
			this->btnRegresarMenu = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(12, 9);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(354, 20);
			this->lblTitulo->Text = L"ACCESO EXCLUSIVO - ADMINISTRADOR";
			// 
			// lblUser
			// 
			this->lblUser->Location = System::Drawing::Point(50, 90);
			this->lblUser->Name = L"lblUser";
			this->lblUser->Size = System::Drawing::Size(100, 23);
			this->lblUser->Text = L"Usuario Admin:";
			// 
			// lblPass
			// 
			this->lblPass->Location = System::Drawing::Point(50, 140);
			this->lblPass->Name = L"lblPass";
			this->lblPass->Size = System::Drawing::Size(100, 23);
			this->lblPass->Text = L"Clave Secreta:";
			// 
			// txtUserAdmin
			// 
			this->txtUserAdmin->Location = System::Drawing::Point(160, 87);
			this->txtUserAdmin->Name = L"txtUserAdmin";
			this->txtUserAdmin->Size = System::Drawing::Size(150, 20);
			// 
			// txtPassAdmin
			// 
			this->txtPassAdmin->Location = System::Drawing::Point(160, 137);
			this->txtPassAdmin->Name = L"txtPassAdmin";
			this->txtPassAdmin->PasswordChar = '*';
			this->txtPassAdmin->Size = System::Drawing::Size(150, 20);
			// 
			// btnIngresarAdmin
			// 
			this->btnIngresarAdmin->BackColor = System::Drawing::Color::LightBlue;
			this->btnIngresarAdmin->Location = System::Drawing::Point(53, 200);
			this->btnIngresarAdmin->Name = L"btnIngresarAdmin";
			this->btnIngresarAdmin->Size = System::Drawing::Size(110, 30);
			this->btnIngresarAdmin->Text = L"Ingresar";
			this->btnIngresarAdmin->UseVisualStyleBackColor = false;
			this->btnIngresarAdmin->Click += gcnew System::EventHandler(this, &logiadminForm::btnIngresarAdmin_Click);
			// 
			// btnRegresarMenu
			// 
			this->btnRegresarMenu->Location = System::Drawing::Point(190, 200);
			this->btnRegresarMenu->Name = L"btnRegresarMenu";
			this->btnRegresarMenu->Size = System::Drawing::Size(110, 30);
			this->btnRegresarMenu->Text = L"Atrás";
			this->btnRegresarMenu->Click += gcnew System::EventHandler(this, &logiadminForm::btnRegresarMenu_Click);
			// 
			// logiadminForm
			// 
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(370, 270);
			this->Controls->Add(this->btnRegresarMenu);
			this->Controls->Add(this->btnIngresarAdmin);
			this->Controls->Add(this->txtPassAdmin);
			this->Controls->Add(this->lblPass);
			this->Controls->Add(this->txtUserAdmin);
			this->Controls->Add(this->lblUser);
			this->Controls->Add(this->lblTitulo);
			this->Name = L"logiadminForm";
			this->Text = L"Login Admin";
			this->Load += gcnew System::EventHandler(this, &logiadminForm::logiadminForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void btnIngresarAdmin_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnRegresarMenu_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void logiadminForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}

// INCLUDES AL FINAL PARA EVITAR ERRORES DE COMPILACIÓN
#include "adminForm.h"
#include "menuForm.h"

namespace ProjectHospital {
	inline System::Void logiadminForm::btnIngresarAdmin_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtUserAdmin->Text == "patric" && txtPassAdmin->Text == "123456") {
			this->Hide();
			adminForm^ ventanaAdmin = gcnew adminForm();
			ventanaAdmin->Show();
		}
		else {
			// ARREGLADO: Solo MessageBoxIcon::Error
			MessageBox::Show("Credenciales de administrador incorrectas.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	inline System::Void logiadminForm::btnRegresarMenu_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		menuForm^ ventanaMenu = gcnew menuForm();
		ventanaMenu->Show();
	}
}