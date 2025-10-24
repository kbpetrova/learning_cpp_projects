#include "“итульныйЋист.h"
#include "Ћабораторна€1.h"
#include "Ћабораторна€2.h"
#include "Ћабораторна€3.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
void Main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	PetrovaProg::“итульныйЋист form;
	Application::Run(% form);

}


