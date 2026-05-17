#pragma once

namespace ProjectHospital {
	// Declaración adelantada para evitar bucles con el menú
	ref class menuForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class loginForm : public System::Windows::Forms::Form
	{
	public:
		loginForm(void)
		{
			InitializeComponent();
		}

	protected:
		~loginForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblHospital;
	private: System::Windows::Forms::Label^ lblUsuario;
	private: System::Windows::Forms::TextBox^ txtUsuario;
	private: System::Windows::Forms::Label^ lblContrasena;
	private: System::Windows::Forms::TextBox^ txtContrasena;
	private: System::Windows::Forms::Button^ btnIngresar;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblHospital = (gcnew System::Windows::Forms::Label());
			this->lblUsuario = (gcnew System::Windows::Forms::Label());
			this->txtUsuario = (gcnew System::Windows::Forms::TextBox());
			this->lblContrasena = (gcnew System::Windows::Forms::Label());
			this->txtContrasena = (gcnew System::Windows::Forms::TextBox());
			this->btnIngresar = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			this->lblHospital->AutoSize = true;
			this->lblHospital->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblHospital->Location = System::Drawing::Point(60, 30);
			this->lblHospital->Text = L"HOSPITAL SAN BARTOLO";
			this->lblUsuario->Location = System::Drawing::Point(60, 90);
			this->lblUsuario->Text = L"Usuario:";
			this->txtUsuario->Location = System::Drawing::Point(60, 110);
			this->txtUsuario->Size = System::Drawing::Size(240, 20);
			this->lblContrasena->Location = System::Drawing::Point(60, 150);
			this->lblContrasena->Text = L"Contraseña:";
			this->txtContrasena->Location = System::Drawing::Point(60, 170);
			this->txtContrasena->PasswordChar = 42;
			this->txtContrasena->Size = System::Drawing::Size(240, 20);
			this->btnIngresar->BackColor = System::Drawing::Color::LightGreen;
			this->btnIngresar->Location = System::Drawing::Point(60, 220);
			this->btnIngresar->Size = System::Drawing::Size(240, 35);
			this->btnIngresar->Text = L"Iniciar Sesión";
			this->btnIngresar->Click += gcnew System::EventHandler(this, &loginForm::btnIngresar_Click);
			this->ClientSize = System::Drawing::Size(370, 300);
			this->Controls->Add(this->btnIngresar);
			this->Controls->Add(this->txtContrasena);
			this->Controls->Add(this->lblContrasena);
			this->Controls->Add(this->txtUsuario);
			this->Controls->Add(this->lblUsuario);
			this->Controls->Add(this->lblHospital);
			this->Name = L"loginForm";
			this->Text = L"Login - Sistema Hospitalario";
			this->BackColor = System::Drawing::Color::White;
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnIngresar_Click(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDES AL FINAL PARA EVITAR INCLUSIÓN CIRCULAR
#include "menuForm.h"

namespace ProjectHospital {
	inline System::Void loginForm::btnIngresar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtUsuario->Text == "andres" && txtContrasena->Text == "1234") {
			this->Hide();
			menuForm^ ventanaMenu = gcnew menuForm();
			ventanaMenu->Show();
		}
		else {
			MessageBox::Show("Usuario o contraseña incorrectos.", "Error de Acceso", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
}