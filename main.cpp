#include "InicioForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<System::String^>^ args)
{
	// Habilitar estilos visuales de Windows
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	// Arranca el proyecto mostrando primero la pantalla de bienvenida (InicioForm)
	ProjectHospital::InicioForm^ ventanaInicio = gcnew ProjectHospital::InicioForm();
	Application::Run(ventanaInicio);

	return 0;
}