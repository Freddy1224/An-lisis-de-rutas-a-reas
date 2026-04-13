#pragma once
#include "GrafoAerolinea.h"

namespace Analisisderutasaerea {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;



	public ref class MyForm : public System::Windows::Forms::Form
	{
	private: GrafoAerolinea^ grafo;
	private: System::Windows::Forms::ComboBox^ cbOrigen;
	private: System::Windows::Forms::ComboBox^ cbDestino;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ btnBuscar;
	private: System::Windows::Forms::RichTextBox^ rtbResultados;
	private: System::Windows::Forms::DataGridView^ dgvMatriz;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ lblIntro;

	public:
		MyForm(void)
		{
			InitializeComponent();
			grafo = gcnew GrafoAerolinea();
			InicializarDatos();
			ActualizarUI();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::ComponentModel::Container ^components;

		void InicializarDatos() {
			// --- CIUDADES INICIALES (AVANCE 1) ---
			grafo->AgregarCiudad("Lima, Peru");
			grafo->AgregarCiudad("Piura, Peru");
			grafo->AgregarCiudad("Chiclayo, Peru");
			grafo->AgregarCiudad("Trujillo, Peru");
			grafo->AgregarCiudad("Iquitos, Peru");
			grafo->AgregarCiudad("Cusco, Peru");
			grafo->AgregarCiudad("Arequipa, Peru");
			grafo->AgregarCiudad("Bogota, Colombia");
			grafo->AgregarCiudad("Medellin, Colombia");
			grafo->AgregarCiudad("Cali, Colombia");

			// Conexiones iniciales (Hubs)
			grafo->AgregarRuta("Lima, Peru", "Piura, Peru");
			grafo->AgregarRuta("Lima, Peru", "Iquitos, Peru");
			grafo->AgregarRuta("Lima, Peru", "Cusco, Peru");
			grafo->AgregarRuta("Lima, Peru", "Arequipa, Peru");
			grafo->AgregarRuta("Lima, Peru", "Bogota, Colombia");
			grafo->AgregarRuta("Bogota, Colombia", "Medellin, Colombia");
			grafo->AgregarRuta("Bogota, Colombia", "Cali, Colombia");
		}

		void ActualizarUI() {
			cbOrigen->Items->Clear();
			cbDestino->Items->Clear();

			for (int i = 0; i < grafo->ObtenerNumCiudades(); i++) {
				cbOrigen->Items->Add(grafo->ObtenerCiudades()[i]);
				cbDestino->Items->Add(grafo->ObtenerCiudades()[i]);
			}
			if (cbOrigen->Items->Count > 0) {
				cbOrigen->SelectedIndex = 0;
				if (cbDestino->Items->Count > 1) {
					cbDestino->SelectedIndex = 5; // Bogota default
				}
			}

			// Poblar Matriz
			int n = grafo->ObtenerNumCiudades();
			auto matriz = grafo->ObtenerMatriz();
			dgvMatriz->ColumnCount = n;
			dgvMatriz->RowCount = n;

			// Nombres
			for (int i = 0; i < n; i++) {
				dgvMatriz->Columns[i]->Name = grafo->ObtenerCiudades()[i];
				dgvMatriz->Rows[i]->HeaderCell->Value = grafo->ObtenerCiudades()[i];
				for (int j = 0; j < n; j++) {
					dgvMatriz->Rows[i]->Cells[j]->Value = matriz[i, j];
					if (matriz[i, j] == 1) {
						dgvMatriz->Rows[i]->Cells[j]->Style->BackColor = Color::LightGreen;
					}
				}
			}
			dgvMatriz->RowHeadersWidth = 150;
			dgvMatriz->AutoResizeColumns();
		}

		void btnBuscar_Click(System::Object^ sender, System::EventArgs^ e) {
			if (cbOrigen->SelectedIndex >= 0 && cbDestino->SelectedIndex >= 0) {
				String^ u = cbOrigen->SelectedItem->ToString();
				String^ v = cbDestino->SelectedItem->ToString();
				rtbResultados->Text = grafo->AnalizarRutas(u, v);
			}
		}

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->cbOrigen = (gcnew System::Windows::Forms::ComboBox());
			this->cbDestino = (gcnew System::Windows::Forms::ComboBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->rtbResultados = (gcnew System::Windows::Forms::RichTextBox());
			this->dgvMatriz = (gcnew System::Windows::Forms::DataGridView());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->lblIntro = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMatriz))->BeginInit();
			this->SuspendLayout();
			// 
			// lblIntro
			// 
			this->lblIntro->AutoSize = true;
			this->lblIntro->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblIntro->Location = System::Drawing::Point(12, 9);
			this->lblIntro->Name = L"lblIntro";
			this->lblIntro->Size = System::Drawing::Size(462, 25);
			this->lblIntro->TabIndex = 8;
			this->lblIntro->Text = L"Avance 01: Analisis de Conectividad (Red de Avianca)";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->label1->Location = System::Drawing::Point(14, 52);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(96, 17);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Ciudad Origen:";
			// 
			// cbOrigen
			// 
			this->cbOrigen->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cbOrigen->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->cbOrigen->FormattingEnabled = true;
			this->cbOrigen->Location = System::Drawing::Point(116, 49);
			this->cbOrigen->Name = L"cbOrigen";
			this->cbOrigen->Size = System::Drawing::Size(180, 25);
			this->cbOrigen->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->label2->Location = System::Drawing::Point(313, 52);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(100, 17);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Ciudad Destino:";
			// 
			// cbDestino
			// 
			this->cbDestino->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cbDestino->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->cbDestino->FormattingEnabled = true;
			this->cbDestino->Location = System::Drawing::Point(419, 49);
			this->cbDestino->Name = L"cbDestino";
			this->cbDestino->Size = System::Drawing::Size(180, 25);
			this->cbDestino->TabIndex = 1;
			// 
			// btnBuscar
			// 
			this->btnBuscar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(225)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50))); // Rojo Avianca
			this->btnBuscar->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			this->btnBuscar->ForeColor = System::Drawing::Color::White;
			this->btnBuscar->Location = System::Drawing::Point(616, 46);
			this->btnBuscar->Name = L"btnBuscar";
			this->btnBuscar->Size = System::Drawing::Size(130, 31);
			this->btnBuscar->TabIndex = 4;
			this->btnBuscar->Text = L"BUSCAR!";
			this->btnBuscar->UseVisualStyleBackColor = false;
			this->btnBuscar->Click += gcnew System::EventHandler(this, &MyForm::btnBuscar_Click);
			// 
			// rtbResultados
			// 
			this->rtbResultados->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->rtbResultados->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->rtbResultados->Font = (gcnew System::Drawing::Font(L"Consolas", 10.5F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rtbResultados->Location = System::Drawing::Point(17, 95);
			this->rtbResultados->Name = L"rtbResultados";
			this->rtbResultados->ReadOnly = true;
			this->rtbResultados->Size = System::Drawing::Size(729, 230);
			this->rtbResultados->TabIndex = 5;
			this->rtbResultados->Text = L"";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.25F, System::Drawing::FontStyle::Bold));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(60)), static_cast<System::Int32>(static_cast<System::Byte>(60)),
				static_cast<System::Int32>(static_cast<System::Byte>(100)));
			this->label3->Location = System::Drawing::Point(13, 335);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(176, 20);
			this->label3->TabIndex = 7;
			this->label3->Text = L"MATRIZ DE CONECTIVIDAD (A):";
			// 
			// dgvMatriz
			// 
			this->dgvMatriz->AllowUserToAddRows = false;
			this->dgvMatriz->AllowUserToDeleteRows = false;
			this->dgvMatriz->BackgroundColor = System::Drawing::Color::White;
			this->dgvMatriz->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvMatriz->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvMatriz->Location = System::Drawing::Point(17, 358);
			this->dgvMatriz->Name = L"dgvMatriz";
			this->dgvMatriz->ReadOnly = true;
			this->dgvMatriz->Size = System::Drawing::Size(729, 210);
			this->dgvMatriz->TabIndex = 6;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(760, 580);
			this->Controls->Add(this->lblIntro);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->dgvMatriz);
			this->Controls->Add(this->rtbResultados);
			this->Controls->Add(this->btnBuscar);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->cbDestino);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->cbOrigen);
			this->Name = L"MyForm";
			this->Text = L"Avianca - Analizador de Conectividad Geografica";
			this->lblIntro->ForeColor = System::Drawing::Color::FromArgb(225, 50, 50);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMatriz))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
