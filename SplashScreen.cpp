// SplashScreen.cpp

#include "SplashScreen.h"
#include "SplashScreenWindow.h"

int WINAPI WinMain( HINSTANCE hInstance, HINSTANCE, LPTSTR, int )
{
	MSG msg;

	// Clear message structure
	ZeroMemory( &msg, sizeof( msg ) );

	// Show splash screen
	SplashScreenWindowShow( hInstance, ABOUT_MESSAGE_TEXT );

	return msg.wParam;

} // End of function WinMain
