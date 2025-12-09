#include "frmMain.h"


using namespace OSlab62;


[STAThread]
void main() {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	frmMain frmmain;
	Application::Run(% frmmain);
};
