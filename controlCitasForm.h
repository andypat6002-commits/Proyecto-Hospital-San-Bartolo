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
	/// Resumen de controlCitasForm
	/// </summary>
	public ref class controlCitasForm : public System::Windows::Forms::Form
	{
	public:
		controlCitasForm(void)
		{
			InitializeComponent();
		}

	protected:
		~controlCitasForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvCitasGlobal;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPaciente;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDoctor;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colFecha;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colEstado;
	private: System::Windows::Forms::Button^ btnRegresarAdmin;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->dgvCitasGlobal = (gcnew System::Windows::Forms::DataGridView());
			this->colPaciente = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDoctor = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colFecha = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEstado = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnRegresarAdmin = (gcnew System::Windows::Forms::Button());
			((System::ComponentModel::ISupportInitialize^)(this->dgvCitasGlobal))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(30, 25);
			this->lblTitulo->Text = L"CONTROL DE CITAS MÉDICAS GLOBAL";
			// 
			// dgvCitasGlobal
			// 
			this->dgvCitasGlobal->AllowUserToAddRows = false;
			this->dgvCitasGlobal->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvCitasGlobal->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->colPaciente,
					this->colDoctor,
					this->colFecha,
					this->colEstado
			});
			this->dgvCitasGlobal->Location = System::Drawing::Point(34, 75);
			this->dgvCitasGlobal->Size = System::Drawing::Size(515, 200);
			// 
			// colPaciente
			// 
			this->colPaciente->HeaderText = L"Paciente";
			this->colPaciente->Width = 130;
			// 
			// colDoctor
			// 
			this->colDoctor->HeaderText = L"Médico Asignado";
			this->colDoctor->Width = 130;
			// 
			// colFecha
			// 
			this->colFecha->HeaderText = L"Fecha / Hora";
			this->colFecha->Width = 110;
			// 
			// colEstado
			// 
			this->colEstado->HeaderText = L"Estado";
			this->colEstado->Width = 100;
			// 
			// btnRegresarAdmin
			// 
			this->btnRegresarAdmin->Location = System::Drawing::Point(34, 300);
			this->btnRegresarAdmin->Size = System::Drawing::Size(120, 30);
			this->btnRegresarAdmin->Text = L"<- Regresar";
			this->btnRegresarAdmin->Click += gcnew System::EventHandler(this, &controlCitasForm::btnRegresarAdmin_Click);
			// 
			// controlCitasForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(584, 361);
			this->Controls->Add(this->btnRegresarAdmin);
			this->Controls->Add(this->dgvCitasGlobal);
			this->Controls->Add(this->lblTitulo);
			this->Name = L"controlCitasForm";
			this->Text = L"Control de Citas - Hospital San Bartolo";
			this->Load += gcnew System::EventHandler(this, &controlCitasForm::controlCitasForm_Load);
			((System::ComponentModel::ISupportInitialize^)(this->dgvCitasGlobal))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// Al cargar la pantalla, le metemos unos datos de ejemplo para que no se vea vacía ante la inge
	private: System::Void controlCitasForm_Load(System::Object^ sender, System::EventArgs^ e) {
		int n1 = dgvCitasGlobal->Rows->Add();
		dgvCitasGlobal->Rows[n1]->Cells[0]->Value = "Carlos Andrade";
		dgvCitasGlobal->Rows[n1]->Cells[1]->Value = "Dr. Cueva (Pediatría)";
		dgvCitasGlobal->Rows[n1]->Cells[2]->Value = "18/05/2026 09:00";
		dgvCitasGlobal->Rows[n1]->Cells[3]->Value = "Pendiente";

		int n2 = dgvCitasGlobal->Rows->Add();
		dgvCitasGlobal->Rows[n2]->Cells[0]->Value = "María Belén Espín";
		dgvCitasGlobal->Rows[n2]->Cells[1]->Value = "Dra. Ortiz (General)";
		dgvCitasGlobal->Rows[n2]->Cells[2]->Value = "19/05/2026 14:30";
		dgvCitasGlobal->Rows[n2]->Cells[3]->Value = "Confirmada";
	}

		   // Clic en Regresar -> Vuelve al panel central del admin (adminForm)
	private: System::Void btnRegresarAdmin_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		adminForm^ ventanaAdmin = gcnew adminForm();
		ventanaAdmin->Show();
	}
	};
}