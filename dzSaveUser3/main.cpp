#include "MyForm.h"

using namespace System;
using namespace Windows::Forms;
using namespace dzSaveUser3;

[STAThread]
int main()
{
    Application::EnableVisualStyles();
    Application::Run(gcnew MyForm());
}
