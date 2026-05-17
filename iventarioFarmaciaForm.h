#pragma once

namespace ProjectHospital {
	// Declaración adelantada para evitar bucles de inclusión circular
	ref class boticarioForm;
}

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class iventarioFarmaciaForm : public System::Windows::Forms::Form
	{
	public:
		iventarioFarmaciaForm(void)
		{
			InitializeComponent();
		}

	protected:
		~iventarioFarmaciaForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvInventario;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colId;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colNombreMed;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colStock;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colUbicacion;
	private: System::Windows::Forms::Button^ btnRegresarFarmacia;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->dgvInventario = (gcnew System::Windows::Forms::DataGridView());
			this->colId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colNombreMed = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colStock = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colUbicacion = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnRegresarFarmacia = (gcnew System::Windows::Forms::Button());
			((System::ComponentModel::ISupportInitialize^)(this->dgvInventario))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(30, 25);
			this->lblTitulo->Text = L"CONTROL DE STOCK E INVENTARIO - FARMACIA";
			// 
			// dgvInventario
			// 
			this->dgvInventario->AllowUserToAddRows = false;
			this->dgvInventario->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvInventario->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->colId,
					this->colNombreMed,
					this->colStock,
					this->colUbicacion
			});
			this->dgvInventario->Location = System::Drawing::Point(34, 75);
			this->dgvInventario->Size = System::Drawing::Size(500, 180);
			// 
			// colId
			// 
			this->colId->HeaderText = L"ID Código";
			this->colId->Width = 90;
			// 
			// colNombreMed
			// 
			this->colNombreMed->HeaderText = L"Medicamento";
			this->colNombreMed->Width = 150;
			// 
			// colStock
			// 
			this->colStock->HeaderText = L"Stock Disponible";
			this->colStock->Width = 110;
			// 
			// colUbicacion
			// 
			this->colUbicacion->HeaderText = L"Estante / Pasillo";
			this->colUbicacion->Width = 110;
			// 
			// btnRegresarFarmacia
			// 
			this->btnRegresarFarmacia->Location = System::Drawing::Point(34, 280);
			this->btnRegresarFarmacia->Size = System::Drawing::Size(120, 30);
			this->btnRegresarFarmacia->Text = L"<- Regresar";
			this->btnRegresarFarmacia->Click += gcnew System::EventHandler(this, &iventarioFarmaciaForm::btnRegresarFarmacia_Click);
			// 
			// iventarioFarmaciaForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(570, 340);
			this->Controls->Add(this->btnRegresarFarmacia);
			this->Controls->Add(this->dgvInventario);
			this->Controls->Add(this->lblTitulo);
			this->Name = L"iventarioFarmaciaForm";
			this->Text = L"Inventario de Medicinas";
			this->Load += gcnew System::EventHandler(this, &iventarioFarmaciaForm::iventarioFarmaciaForm_Load);
			((System::ComponentModel::ISupportInitialize^)(this->dgvInventario))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void iventarioFarmaciaForm_Load(System::Object^ sender, System::EventArgs^ e);
	private: System::Void btnRegresarFarmacia_Click(System::Object^ sender, System::EventArgs^ e);
	};
}

// INCLUDES AL FINAL PARA ROMPER EL BUCLE
#include "boticarioForm.h"

namespace ProjectHospital {
	inline System::Void iventarioFarmaciaForm::iventarioFarmaciaForm_Load(System::Object^ sender, System::EventArgs^ e) {
		int r1 = dgvInventario->Rows->Add();
		dgvInventario->Rows[r1]->Cells[0]->Value = "MED-001";
		dgvInventario->Rows[r1]->Cells[1]->Value = "Paracetamol 500mg";
		dgvInventario->Rows[r1]->Cells[2]->Value = "150 cajas";
		dgvInventario->Rows[r1]->Cells[3]->Value = "Estante A - Pasillo 1";

		int r2 = dgvInventario->Rows->Add();
		dgvInventario->Rows[r2]->Cells[0]->Value = "MED-002";
		dgvInventario->Rows[r2]->Cells[1]->Value = "Ibuprofeno 400mg";
		dgvInventario->Rows[r2]->Cells[2]->Value = "85 cajas";
		dgvInventario->Rows[r2]->Cells[3]->Value = "Estante B - Pasillo 1";

		int r3 = dgvInventario->Rows->Add();
		dgvInventario->Rows[r3]->Cells[0]->Value = "MED-003";
		dgvInventario->Rows[r3]->Cells[1]->Value = "Amoxicilina 500mg";
		dgvInventario->Rows[r3]->Cells[2]->Value = "40 cajas";
		dgvInventario->Rows[r3]->Cells[3]->Value = "Estante A - Pasillo 2";
	}

	inline System::Void iventarioFarmaciaForm::btnRegresarFarmacia_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		boticarioForm^ ventanaBot = gcnew boticarioForm();
		ventanaBot->Show();
	}
}