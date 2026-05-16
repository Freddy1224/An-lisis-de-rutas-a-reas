#pragma once
#include "FormCreditos.h"
#include "MyForm.h"      
namespace Analisisderutasaerea {
    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class FormBienvenida : public Form {
    private:
        Button^ btnEmpezar;
        Button^ btnCreditos;
        Label^ lblTitulo;
        Label^ lblSubtitulo;
        Label^ lblDesc;
        Panel^ panelTop;

    public:
        FormBienvenida() { InitializeComponent(); }

    protected:
        ~FormBienvenida() {}

    private:
        void btnEmpezar_Click(Object^ sender, EventArgs^ e) {
            this->Hide();
            MyForm^ principal = gcnew MyForm();
            principal->ShowDialog();
            this->Close();
        }

        void btnCreditos_Click(Object^ sender, EventArgs^ e) {
            FormCreditos^ creditos = gcnew FormCreditos();
            creditos->ShowDialog(this);
        }

        void InitializeComponent() {
            this->panelTop = (gcnew Panel());
            this->lblTitulo = (gcnew Label());
            this->lblSubtitulo = (gcnew Label());
            this->lblDesc = (gcnew Label());
            this->btnEmpezar = (gcnew Button());
            this->btnCreditos = (gcnew Button());
            this->SuspendLayout();

            // panelTop rojo
            this->panelTop->BackColor = Color::FromArgb(200, 16, 46);
            this->panelTop->Dock = DockStyle::Top;
            this->panelTop->Size = System::Drawing::Size(500, 160);
            this->panelTop->Controls->Add(this->lblTitulo);
            this->panelTop->Controls->Add(this->lblSubtitulo);

            // lblTitulo
            this->lblTitulo->Text = L"Simulador de Redes Aereas";
            this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20, System::Drawing::FontStyle::Bold));

            this->lblTitulo->ForeColor = Color::White;
            this->lblTitulo->AutoSize = true;
            this->lblTitulo->Location = System::Drawing::Point(50, 35);

            // lblSubtitulo
            this->lblSubtitulo->Text = L"Avianca & TACA — Matematica Discreta";
            this->lblSubtitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
            this->lblSubtitulo->ForeColor = Color::FromArgb(255, 200, 200);
            this->lblSubtitulo->AutoSize = true;
            this->lblSubtitulo->Location = System::Drawing::Point(100, 95);

            // lblDesc
            this->lblDesc->Text =
                L"Bienvenido al simulador de analisis de rutas aereas.\r\n\r\n"
                L"Este programa permite analizar conexiones entre ciudades\r\n"
                L"de Peru, Centroamerica y Colombia usando matrices de\r\n"
                L"adyacencia A, A² y A³ (Matematica Discreta).\r\n\r\n"
                L"Presiona Empezar para continuar.";
            this->lblDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));

            this->lblDesc->ForeColor = Color::FromArgb(60, 60, 60);
            this->lblDesc->Location = System::Drawing::Point(50, 185);
            this->lblDesc->AutoSize = true;

            // btnEmpezar
            this->btnEmpezar->Text = L"Empezar >";
            this->btnEmpezar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));

            this->btnEmpezar->BackColor = Color::FromArgb(200, 16, 46);
            this->btnEmpezar->ForeColor = Color::White;
            this->btnEmpezar->FlatStyle = FlatStyle::Flat;
            this->btnEmpezar->Size = System::Drawing::Size(150, 42);
            this->btnEmpezar->Location = System::Drawing::Point(80, 390);
            this->btnEmpezar->Click += gcnew EventHandler(this, &FormBienvenida::btnEmpezar_Click);

            // btnCreditos
            this->btnCreditos->Text = L"Creditos";
            this->btnCreditos->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));

            this->btnCreditos->BackColor = Color::White;
            this->btnCreditos->ForeColor = Color::FromArgb(200, 16, 46);
            this->btnCreditos->FlatStyle = FlatStyle::Flat;
            this->btnCreditos->FlatAppearance->BorderColor = Color::FromArgb(200, 16, 46);
            this->btnCreditos->Size = System::Drawing::Size(150, 42);
            this->btnCreditos->Location = System::Drawing::Point(260, 390);
            this->btnCreditos->Click += gcnew EventHandler(this, &FormBienvenida::btnCreditos_Click);

            // Form
            this->ClientSize = System::Drawing::Size(490, 460);
            this->Text = L"Bienvenido";
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->MaximizeBox = false;
            this->StartPosition = FormStartPosition::CenterScreen;
            this->BackColor = Color::White;
            this->Controls->Add(this->panelTop);
            this->Controls->Add(this->lblDesc);
            this->Controls->Add(this->btnEmpezar);
            this->Controls->Add(this->btnCreditos);

            this->ResumeLayout(false);
        }
    };
}