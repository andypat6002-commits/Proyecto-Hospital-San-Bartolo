#pragma once

#include "adminForm.h"

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de gestión UsuariosForm
	/// </summary>
	public ref class gestiónUsuariosForm : public System::Windows::Forms::Form
	{
	public:
		gestiónUsuariosForm(void)
		{
			InitializeComponent();
		}

	protected:
		~gestiónUsuariosForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblNombre;
	private: System::Windows::Forms::TextBox^ txtNombre;
	private: System::Windows::Forms::Label^ lblCedula;
	private: System::Windows::Forms::TextBox^ txtCedula;
	private: System::Windows::Forms::Label^ lblPerfil;
	private: System::Windows::Forms::ComboBox^ cmbPerfil;
	private: System::Windows::Forms::Button^ btnRegistrar;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colNombre;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCedula;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colRol;
	private: System::Windows::Forms::Button^ btnRegresar; // Botón para volver atrás

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblNombre = (gcnew System::Windows::Forms::Label());
			this->txtNombre = (gcnew System::Windows::Forms::TextBox());
			this->lblCedula = (gcnew System::Windows::Forms::Label());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->lblPerfil = (gcnew System::Windows::Forms::Label());
			this->cmbPerfil = (gcnew System::Windows::Forms::ComboBox());
			this->btnRegistrar = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->colNombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCedula = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colRol = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// lblNombre
			// 
			this->lblNombre->AutoSize = true;
			this->lblNombre->Location = System::Drawing::Point(40, 45);
			this->lblNombre->Size = System::Drawing::Size(100, 13);
			this->lblNombre->Text = L"Nombre del Usuario:";
			// 
			// txtNombre
			// 
			this->txtNombre->Location = System::Drawing::Point(40, 65);
			this->txtNombre->Size = System::Drawing::Size(240, 20);
			// 
			// lblCedula
			// 
			this->lblCedula->AutoSize = true;
			this->lblCedula->Location = System::Drawing::Point(40, 105);
			this->lblCedula->Size = System::Drawing::Size(66, 13);
			this->lblCedula->Text = L"Cédula / ID:";
			// 
			// txtCedula
			// 
			this->txtCedula->Location = System::Drawing::Point(40, 125);
			this->txtCedula->Size = System::Drawing::Size(240, 20);
			// 
			// lblPerfil
			// 
			this->lblPerfil->AutoSize = true;
			this->lblPerfil->Location = System::Drawing::Point(40, 165);
			this->lblPerfil->Size = System::Drawing::Size(72, 13);
			this->lblPerfil->Text = L"Tipo de Perfil:";
			// 
			// cmbPerfil
			// 
			this->cmbPerfil->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbPerfil->FormattingEnabled = true;
			this->cmbPerfil->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Doctor", L"Boticario", L"Paciente" });
			this->cmbPerfil->Location = System::Drawing::Point(40, 185);
			this->cmbPerfil->Size = System::Drawing::Size(240, 21);
			// 
			// btnRegistrar
			// 
			this->btnRegistrar->BackColor = System::Drawing::Color::LightGreen;
			this->btnRegistrar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->btnRegistrar->Location = System::Drawing::Point(40, 240);
			this->btnRegistrar->Size = System::Drawing::Size(240, 40);
			this->btnRegistrar->Text = L"REGISTRAR USUARIO";
			this->btnRegistrar->UseVisualStyleBackColor = false;
			this->btnRegistrar->Click += gcnew System::EventHandler(this, &gestiónUsuariosForm::btnRegistrar_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(3) {
				this->colNombre,
					this->colCedula,
					this->colRol
			});
			this->dataGridView1->Location = System::Drawing::Point(320, 45);
			this->dataGridView1->Size = System::Drawing::Size(430, 235);
			// 
			// colNombre
			// 
			this->colNombre->HeaderText = L"Nombre Completo";
			this->colNombre->Width = 150;
			// 
			// colCedula
			// 
			this->colCedula->HeaderText = L"Cédula";
			this->colCedula->Width = 110;
			// 
			// colRol
			// 
			this->colRol->HeaderText = L"Rol/Perfil";
			this->colRol->Width = 110;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Location = System::Drawing::Point(40, 300);
			this->btnRegresar->Size = System::Drawing::Size(90, 25);
			this->btnRegresar->Text = L"<- Regresar";
			this->btnRegresar->Click += gcnew System::EventHandler(this, &gestiónUsuariosForm::btnRegresar_Click);
			// 
			// gestiónUsuariosForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(780, 350);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->btnRegistrar);
			this->Controls->Add(this->cmbPerfil);
			this->Controls->Add(this->lblPerfil);
			this->Controls->Add(this->txtCedula);
			this->Controls->Add(this->lblCedula);
			this->Controls->Add(this->txtNombre);
			this->Controls->Add(this->lblNombre);
			this->Name = L"gestiónUsuariosForm";
			this->Text = L"Administración - Hospital San Bartolo";
			((System::ComponentModel::ISupportInitialize^)(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// Clic en REGISTRAR USUARIO -> Simula agregar los datos a la tabla
	private: System::Void btnRegistrar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtNombre->Text == "" || txtCedula->Text == "" || cmbPerfil->SelectedIndex == -1) {
			MessageBox::Show("Por favor, llene todos los campos antes de registrar.", "Campos Vacíos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else {
			// Añadimos una fila con la información de las cajas de texto al DataGridView
			int n = dataGridView1->Rows->Add();
			dataGridView1->Rows[n]->Cells[0]->Value = txtNombre->Text;
			dataGridView1->Rows[n]->Cells[1]->Value = txtCedula->Text;
			dataGridView1->Rows[n]->Cells[2]->Value = cmbPerfil->SelectedItem->ToString();

			// Limpiamos los componentes para un nuevo ingreso
			txtNombre->Text = "";
			txtCedula->Text = "";
			cmbPerfil->SelectedIndex = -1;
			MessageBox::Show("Usuario registrado exitosamente en el sistema.", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}

		   // Clic en Regresar -> Vuelve al panel central del admin (adminForm)
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		adminForm^ ventanaAdmin = gcnew adminForm();
		ventanaAdmin->Show();
	}
	};
}