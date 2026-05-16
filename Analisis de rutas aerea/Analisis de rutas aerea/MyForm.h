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
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ lblIntro;
	private: System::Windows::Forms::TabControl^ tabMatrices;
	private: System::Windows::Forms::TabPage^ tabA;
	private: System::Windows::Forms::TabPage^ tabA2;
	private: System::Windows::Forms::TabPage^ tabA3;
	private: System::Windows::Forms::DataGridView^ dgvA;
	private: System::Windows::Forms::DataGridView^ dgvA2;
	private: System::Windows::Forms::DataGridView^ dgvA3;

	public:
		MyForm(void)
		{
			InitializeComponent();
			grafo = gcnew GrafoAerolinea();
			InicializarDatos();
			ActualizarUI();
			// Formulario mas grande
			this->ClientSize = System::Drawing::Size(1100, 720);

			// TabControl mas grande y ancho
			this->tabMatrices->Location = System::Drawing::Point(12, 325);
			this->tabMatrices->Size = System::Drawing::Size(1070, 370);

			// rtbResultados mas ancho tambien
			this->rtbResultados->Size = System::Drawing::Size(1070, 200);
		}

	protected:
		~MyForm()
		{
			if (components)
				delete components;
		}

	private:
		System::ComponentModel::Container^ components;

		void InicializarDatos() {
			// ===== MAPA 1: PERU =====
			grafo->AgregarCiudad("Lima");
			grafo->AgregarCiudad("Piura");
			grafo->AgregarCiudad("Chiclayo");
			grafo->AgregarCiudad("Trujillo");
			grafo->AgregarCiudad("Iquitos");
			grafo->AgregarCiudad("Cusco");
			grafo->AgregarCiudad("Pto. Maldonado");
			grafo->AgregarCiudad("Juliaca");
			grafo->AgregarCiudad("Arequipa");

			// ===== MAPA 2: CENTROAMERICA =====
			grafo->AgregarCiudad("San Salvador");
			grafo->AgregarCiudad("Cd. Guatemala");
			grafo->AgregarCiudad("Flores");
			grafo->AgregarCiudad("Cd. Mexico");
			grafo->AgregarCiudad("Cancun");
			grafo->AgregarCiudad("Belice");
			grafo->AgregarCiudad("S. Pedro Sula");
			grafo->AgregarCiudad("Roatan");
			grafo->AgregarCiudad("La Ceiba");
			grafo->AgregarCiudad("Tegucigalpa");
			grafo->AgregarCiudad("Managua");
			grafo->AgregarCiudad("Liberia");
			grafo->AgregarCiudad("San Jose CR");
			grafo->AgregarCiudad("Cd. Panama");
			grafo->AgregarCiudad("La Habana");
			grafo->AgregarCiudad("Sto. Domingo");
			grafo->AgregarCiudad("Punta Cana");
			grafo->AgregarCiudad("San Juan PR");
			grafo->AgregarCiudad("Caracas");
			grafo->AgregarCiudad("Guayaquil");
			grafo->AgregarCiudad("Quito");

			// ===== MAPA 3: COLOMBIA =====
			grafo->AgregarCiudad("Bogota");
			grafo->AgregarCiudad("Medellin");
			grafo->AgregarCiudad("Cali");
			grafo->AgregarCiudad("Barranquilla");
			grafo->AgregarCiudad("Cartagena");
			grafo->AgregarCiudad("Bucaramanga");
			grafo->AgregarCiudad("Barrancabermeja");
			grafo->AgregarCiudad("Cucuta");
			grafo->AgregarCiudad("Pereira");
			grafo->AgregarCiudad("Manizales");
			grafo->AgregarCiudad("Armenia");
			grafo->AgregarCiudad("Santa Marta");
			grafo->AgregarCiudad("Riohacha");
			grafo->AgregarCiudad("Valledupar");
			grafo->AgregarCiudad("Monteria");
			grafo->AgregarCiudad("Pasto");
			grafo->AgregarCiudad("Popayan");
			grafo->AgregarCiudad("Tumaco");
			grafo->AgregarCiudad("Neiva");
			grafo->AgregarCiudad("Ibague");
			grafo->AgregarCiudad("Villavicencio");
			grafo->AgregarCiudad("Florencia");
			grafo->AgregarCiudad("Yopal");
			grafo->AgregarCiudad("San Andres");
			grafo->AgregarCiudad("Leticia");
			grafo->AgregarCiudad("Madrid");
			grafo->AgregarCiudad("Barcelona");
			grafo->AgregarCiudad("Londres");

			// ===== RUTAS MAPA 1 =====
			grafo->AgregarRuta("Lima", "Piura");
			grafo->AgregarRuta("Lima", "Chiclayo");
			grafo->AgregarRuta("Lima", "Trujillo");
			grafo->AgregarRuta("Lima", "Iquitos");
			grafo->AgregarRuta("Lima", "Cusco");
			grafo->AgregarRuta("Lima", "Pto. Maldonado");
			grafo->AgregarRuta("Lima", "Juliaca");
			grafo->AgregarRuta("Lima", "Arequipa");

			// ===== RUTAS MAPA 2 =====
			grafo->AgregarRuta("San Salvador", "Cd. Guatemala");
			grafo->AgregarRuta("San Salvador", "Flores");
			grafo->AgregarRuta("San Salvador", "Cd. Mexico");
			grafo->AgregarRuta("San Salvador", "Cancun");
			grafo->AgregarRuta("San Salvador", "Belice");
			grafo->AgregarRuta("San Salvador", "S. Pedro Sula");
			grafo->AgregarRuta("San Salvador", "Roatan");
			grafo->AgregarRuta("San Salvador", "La Ceiba");
			grafo->AgregarRuta("San Salvador", "Tegucigalpa");
			grafo->AgregarRuta("San Salvador", "Managua");
			grafo->AgregarRuta("San Salvador", "Liberia");
			grafo->AgregarRuta("San Salvador", "San Jose CR");
			grafo->AgregarRuta("San Salvador", "Cd. Panama");
			grafo->AgregarRuta("San Salvador", "La Habana");
			grafo->AgregarRuta("San Salvador", "Sto. Domingo");
			grafo->AgregarRuta("San Salvador", "Punta Cana");
			grafo->AgregarRuta("San Salvador", "San Juan PR");
			grafo->AgregarRuta("San Salvador", "Caracas");
			grafo->AgregarRuta("San Salvador", "Bogota");
			grafo->AgregarRuta("San Salvador", "Medellin");

			

			grafo->AgregarRuta("Lima", "San Salvador");
			grafo->AgregarRuta("Lima", "Cd. Panama");
			grafo->AgregarRuta("Lima", "Bogota");
			grafo->AgregarRuta("Lima", "Guayaquil");
			grafo->AgregarRuta("Lima", "Quito");
			grafo->AgregarRuta("Lima", "Caracas");
			grafo->AgregarRuta("Lima", "Sto. Domingo");
			grafo->AgregarRuta("Lima", "Punta Cana");
			grafo->AgregarRuta("Lima", "San Juan PR");
			grafo->AgregarRuta("Lima", "Cd. Mexico");

			grafo->AgregarRuta("Guayaquil", "Bogota");
			grafo->AgregarRuta("Quito", "Bogota");
			grafo->AgregarRuta("Cd. Panama", "Bogota");
			grafo->AgregarRuta("San Jose CR", "Bogota");

			// ===== RUTAS MAPA 3 =====
			grafo->AgregarRuta("Bogota", "Medellin");
			grafo->AgregarRuta("Bogota", "Cali");
			grafo->AgregarRuta("Bogota", "Barranquilla");
			grafo->AgregarRuta("Bogota", "Cartagena");
			grafo->AgregarRuta("Bogota", "Bucaramanga");
			grafo->AgregarRuta("Bogota", "Barrancabermeja");
			grafo->AgregarRuta("Bogota", "Cucuta");
			grafo->AgregarRuta("Bogota", "Pereira");
			grafo->AgregarRuta("Bogota", "Manizales");
			grafo->AgregarRuta("Bogota", "Armenia");
			grafo->AgregarRuta("Bogota", "Santa Marta");
			grafo->AgregarRuta("Bogota", "Riohacha");
			grafo->AgregarRuta("Bogota", "Valledupar");
			grafo->AgregarRuta("Bogota", "Monteria");
			grafo->AgregarRuta("Bogota", "Pasto");
			grafo->AgregarRuta("Bogota", "Popayan");
			grafo->AgregarRuta("Bogota", "Tumaco");
			grafo->AgregarRuta("Bogota", "Neiva");
			grafo->AgregarRuta("Bogota", "Ibague");
			grafo->AgregarRuta("Bogota", "Villavicencio");
			grafo->AgregarRuta("Bogota", "Florencia");
			grafo->AgregarRuta("Bogota", "Yopal");
			grafo->AgregarRuta("Bogota", "San Andres");
			grafo->AgregarRuta("Bogota", "Leticia");
			grafo->AgregarRuta("Bogota", "Madrid");
			grafo->AgregarRuta("Bogota", "Barcelona");
			grafo->AgregarRuta("Bogota", "Londres");
			grafo->AgregarRuta("Madrid", "Barranquilla");
			grafo->AgregarRuta("Madrid", "Medellin");
			grafo->AgregarRuta("Madrid", "Barcelona");
		}

		// Rellena un DataGridView con los valores de una matriz
		void LlenarMatriz(DataGridView^ dgv, array<int, 2>^ mat, int n, List<String^>^ ciudades) {
			dgv->ColumnCount = n;
			dgv->RowCount = n;
			for (int i = 0; i < n; i++) {
				dgv->Columns[i]->Name = ciudades[i];
				dgv->Columns[i]->Width = 45;
				dgv->Rows[i]->HeaderCell->Value = ciudades[i];
				for (int j = 0; j < n; j++) {
					dgv->Rows[i]->Cells[j]->Value = mat[i, j];
					if (mat[i, j] > 0) {
						dgv->Rows[i]->Cells[j]->Style->BackColor = Color::LightGreen;
						dgv->Rows[i]->Cells[j]->Style->ForeColor = Color::DarkGreen;
					}
				}
			}
			dgv->RowHeadersWidth = 120;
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
				if (cbDestino->Items->Count > 1)
					cbDestino->SelectedIndex = 31; // Bogota
			}

			int n = grafo->ObtenerNumCiudades();
			auto ciudades = grafo->ObtenerCiudades();
			auto matA = grafo->ObtenerMatriz();
			auto matA2 = grafo->MultiplicarMatrices(matA, matA);
			auto matA3 = grafo->MultiplicarMatrices(matA2, matA);

			LlenarMatriz(dgvA, matA, n, ciudades);
			LlenarMatriz(dgvA2, matA2, n, ciudades);
			LlenarMatriz(dgvA3, matA3, n, ciudades);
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
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->lblIntro = (gcnew System::Windows::Forms::Label());
			this->tabMatrices = (gcnew System::Windows::Forms::TabControl());
			this->tabA = (gcnew System::Windows::Forms::TabPage());
			this->tabA2 = (gcnew System::Windows::Forms::TabPage());
			this->tabA3 = (gcnew System::Windows::Forms::TabPage());
			this->dgvA = (gcnew System::Windows::Forms::DataGridView());
			this->dgvA2 = (gcnew System::Windows::Forms::DataGridView());
			this->dgvA3 = (gcnew System::Windows::Forms::DataGridView());

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA3))->BeginInit();
			this->SuspendLayout();

			// lblIntro
			this->lblIntro->AutoSize = true;
			this->lblIntro->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13, System::Drawing::FontStyle::Bold));
			this->lblIntro->Location = System::Drawing::Point(12, 9);
			this->lblIntro->Size = System::Drawing::Size(500, 25);
			this->lblIntro->Text = L"Trabajo 04: Analisis de Redes Aereas (Matriz A, A^2, A^3)";

			// label1
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->label1->Location = System::Drawing::Point(14, 50);
			this->label1->Text = L"Ciudad Origen:";

			// cbOrigen
			this->cbOrigen->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cbOrigen->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->cbOrigen->Location = System::Drawing::Point(120, 47);
			this->cbOrigen->Size = System::Drawing::Size(180, 25);

			// label2
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->label2->Location = System::Drawing::Point(315, 50);
			this->label2->Text = L"Ciudad Destino:";

			// cbDestino
			this->cbDestino->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cbDestino->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F));
			this->cbDestino->Location = System::Drawing::Point(420, 47);
			this->cbDestino->Size = System::Drawing::Size(180, 25);

			// btnBuscar
			this->btnBuscar->BackColor = System::Drawing::Color::FromArgb(200, 16, 46);
			this->btnBuscar->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			this->btnBuscar->ForeColor = System::Drawing::Color::White;
			this->btnBuscar->Location = System::Drawing::Point(618, 44);
			this->btnBuscar->Size = System::Drawing::Size(130, 31);
			this->btnBuscar->Text = L"Buscar Rutas!";
			this->btnBuscar->UseVisualStyleBackColor = false;
			this->btnBuscar->Click += gcnew System::EventHandler(this, &MyForm::btnBuscar_Click);

			// rtbResultados
			this->rtbResultados->Font = (gcnew System::Drawing::Font(L"Consolas", 10.5F));
			this->rtbResultados->Location = System::Drawing::Point(12, 90);
			this->rtbResultados->ReadOnly = true;
			this->rtbResultados->Size = System::Drawing::Size(760, 200);

			// label3
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->label3->Location = System::Drawing::Point(12, 300);
			this->label3->Text = L"Matrices de Conectividad:";

			// ---- DataGridViews (configuracion comun) ----
			this->dgvA->AllowUserToAddRows = false;
			this->dgvA->AllowUserToDeleteRows = false;
			this->dgvA->ReadOnly = true;
			this->dgvA->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvA->ColumnHeadersHeightSizeMode = DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvA->ScrollBars = System::Windows::Forms::ScrollBars::Both;

			this->dgvA2->AllowUserToAddRows = false;
			this->dgvA2->AllowUserToDeleteRows = false;
			this->dgvA2->ReadOnly = true;
			this->dgvA2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvA2->ColumnHeadersHeightSizeMode = DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvA2->ScrollBars = System::Windows::Forms::ScrollBars::Both;

			this->dgvA3->AllowUserToAddRows = false;
			this->dgvA3->AllowUserToDeleteRows = false;
			this->dgvA3->ReadOnly = true;
			this->dgvA3->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvA3->ColumnHeadersHeightSizeMode = DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvA3->ScrollBars = System::Windows::Forms::ScrollBars::Both;

			// ---- TabPages ----
			this->tabA->Text = L"Matriz A  (directo)";
			this->tabA->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			this->tabA->Controls->Add(this->dgvA);

			this->tabA2->Text = L"Matriz A²  (1 escala)";
			this->tabA2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			this->tabA2->Controls->Add(this->dgvA2);

			this->tabA3->Text = L"Matriz A³  (2 escalas)";
			this->tabA3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			this->tabA3->Controls->Add(this->dgvA3);

			// ---- TabControl ----
			this->tabMatrices->Location = System::Drawing::Point(12, 325);
			this->tabMatrices->Size = System::Drawing::Size(760, 310);
			this->tabMatrices->TabPages->Add(this->tabA);
			this->tabMatrices->TabPages->Add(this->tabA2);
			this->tabMatrices->TabPages->Add(this->tabA3);

			// ---- MyForm ----
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(784, 651);
			this->Text = L"Simulador Redes Aereas — Matematica Discreta";
			this->Controls->Add(this->lblIntro);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->cbOrigen);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->cbDestino);
			this->Controls->Add(this->btnBuscar);
			this->Controls->Add(this->rtbResultados);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->tabMatrices);

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvA3))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion
	};
}