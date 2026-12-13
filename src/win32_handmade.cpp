#include <windows.h>

int CALLBACK 
WinMain (HINSTANCE hInstance,  
        HINSTANCE hPrevInstance,
        LPSTR lpCmdLine,
        int nShowCmd)
{
    MessageBox(0, "This is Handmade hero", "Handmade Hero",
             MB_OK|MB_OKCANCEL);
    return(0);
} 


