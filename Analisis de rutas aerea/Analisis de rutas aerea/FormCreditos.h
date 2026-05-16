#pragma once
namespace Analisisderutasaerea {
    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class FormCreditos : public Form {
    private:
        Button^ btnVolver;
        Label^ lblTitulo;
        Label^ lblCreditos;
        Panel^ panelTop;

    public:
        FormCreditos() { InitializeComponent(); }

    protected:
        ~FormCreditos() {}

    private:
        void btnVolver_Click(Object^ sender, EventArgs^ e) {
            this->Close();
        }

        void InitializeComponent() {
            this->panelTop = (gcnew Panel());
            this->lblTitulo = (gcnew Label());
            this->lblCreditos = (gcnew Label());
            this->btnVolver = (gcnew Button());
            this->SuspendLayout();

            // panelTop
            this->panelTop->BackColor = Color::FromArgb(200, 16, 46);
            this->panelTop->Dock = DockStyle::Top;
            this->panelTop->Size = System::Drawing::Size(500, 70);
            this->panelTop->Controls->Add(this->lblTitulo);
            
            // lblTitulo
            this->lblTitulo->Text = L"Creditos";
            this->lblTitulo->Font = gcnew System::Drawing::Font(L"Segoe UI", 20, FontStyle::Bold);
            this->lblTitulo->ForeColor = Color::White;
            this->lblTitulo->AutoSize = true;
            this->lblTitulo->Location = System::Drawing::Point(170, 18);

            // lblCreditos
            this->lblCreditos->Text =
                L"Curso: Matematica Discreta\r\n\r\n"
                L"Integrantes:\r\n\r\n"
                L"   - Shayli Flores U20251G405\r\n"
                L"   - Nombre Apellido\r\n"
                L"   - Nombre Apellido\r\n\r\n"
                L"Docente:\r\n\r\n"
                L"   - Jonathan Abrahan Sueros Zarate\r\n\r\n"
                L"Universidad: \r\n\r\n"
                L"   UPC\r\n\r\n"
                L"Ciclo: 2026 - I";
            this->lblCreditos->Font = gcnew System::Drawing::Font(L"Segoe UI", 11);
            this->lblCreditos->ForeColor = Color::FromArgb(50, 50, 50);
            this->lblCreditos->Location = System::Drawing::Point(60, 100);
            this->lblCreditos->AutoSize = true;

            // btnVolver
            this->btnVolver->Text = L"< Volver";
            this->btnVolver->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, FontStyle::Bold);
            this->btnVolver->BackColor = Color::FromArgb(200, 16, 46);
            this->btnVolver->ForeColor = Color::White;
            this->btnVolver->FlatStyle = FlatStyle::Flat;
            this->btnVolver->Size = System::Drawing::Size(120, 36);
            this->btnVolver->Location = System::Drawing::Point(180, 390);
            this->btnVolver->Click += gcnew EventHandler(this, &FormCreditos::btnVolver_Click);

            // Form
            this->ClientSize = System::Drawing::Size(480, 450);
            this->Text = L"Creditos";
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->MaximizeBox = false;
            this->StartPosition = FormStartPosition::CenterScreen;
            this->BackColor = Color::White;
            this->Controls->Add(this->panelTop);
            this->Controls->Add(this->lblCreditos);
            this->Controls->Add(this->btnVolver);

            this->ResumeLayout(false);
        }
    };
}