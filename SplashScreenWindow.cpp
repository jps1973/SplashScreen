// SplashScreenWindow.cpp

#include "SplashScreenWindow.h"

// Global variables
static DWORD g_dwMilliSeconds;

LRESULT CALLBACK SplashScreenWindowProcedure( HWND hWndSplashScreen, UINT uMessage, WPARAM wParam, LPARAM lParam )
{
	LRESULT lr = 0;

	// Select message
	switch( uMessage )
	{
		case WM_CREATE:
		{
			// A create message

			// Initialise timer
			SetTimer( hWndSplashScreen, 0, g_dwMilliSeconds, NULL );

			// Break out of switch
			break;

		} // End of a create message
		case WM_TIMER:
		{
			// A timer message

			// Close splash screen window
			SendMessage( hWndSplashScreen, WM_CLOSE, ( WPARAM )NULL, ( LPARAM )NULL );

			// Break out of switch
			break;

		} // End of a timar message
		case WM_CLOSE:
		{
			// A close message

			// Destroy splash screen window
			DestroyWindow( hWndSplashScreen );

			// Break out of switch
			break;

		} // End of a close message
		case WM_DESTROY:
		{
			// A close message

			// Terminate thread
			PostQuitMessage( 0 );

			// Break out of switch
			break;

		} // End of a close message
		default:
		{
			// A close message

			// Call default window procedure
			lr = DefWindowProc( hWndSplashScreen, uMessage, wParam, lParam );

			// Break out of switch
			break;

		} // End of a close message

	}; // End of selection for message

	return lr;

} // End of function SplashScreenWindowProcedure

BOOL SplashScreenWindowShow( HINSTANCE hInstance, DWORD dwMilliSeconds )
{
	BOOL bResult = FALSE;

	WNDCLASSEX wcSplashScreen;

	// Update global milliseconds
	g_dwMilliSeconds = dwMilliSeconds;

	// Clear splash screen window class structure
	ZeroMemory( &wcSplashScreen, sizeof( wcSplashScreen ) );

	// Initialise splash screen window class structure
	wcSplashScreen.cbSize			= sizeof( WNDCLASSEX );
	wcSplashScreen.lpfnWndProc		= SplashScreenWindowProcedure;
	wcSplashScreen.hInstance		= hInstance;
	wcSplashScreen.lpszClassName	= SPLASH_SCREEN_WINDOW_CLASS_NAME;
	wcSplashScreen.style			= SPLASH_SCREEN_WINDOW_CLASS_STYLE;
	wcSplashScreen.hbrBackground	= SPLASH_SCREEN_WINDOW_CLASS_BACKGROUND;

	// Register splash screen window class
	if( RegisterClassEx( &wcSplashScreen ) )
	{
		// Successfully registered splash screen window class
		HWND hWndSplashScreen;
		int nLeft;
		int nTop;

		// Create window position
		nLeft	= ( ( GetSystemMetrics( SM_CXSCREEN ) - SPLASH_SCREEN_WINDOW_WIDTH ) / 2 );
		nTop	= ( ( GetSystemMetrics( SM_CYSCREEN ) - SPLASH_SCREEN_WINDOW_HEIGHT ) / 2 );

		// Create splash screen window
		hWndSplashScreen = CreateWindowEx( SPLASH_SCREEN_WINDOW_EXTENDED_STYLE, SPLASH_SCREEN_WINDOW_CLASS_NAME, SPLASH_SCREEN_WINDOW_TEXT, SPLASH_SCREEN_WINDOW_STYLE, nLeft, nTop, SPLASH_SCREEN_WINDOW_WIDTH, SPLASH_SCREEN_WINDOW_HEIGHT, NULL, NULL, hInstance, NULL );

		// Ensure that splash screen window was created
		if( hWndSplashScreen )
		{
			// Successfully created splash screen window
			MSG msg;

			// Show splash screen window
			ShowWindow( hWndSplashScreen, SW_SHOW );

			// Update splash screen window
			UpdateWindow( hWndSplashScreen );

			// Main message loop
			while( GetMessage( &msg, NULL, 0, 0 ) > 0 )
			{
				// Translate message
				TranslateMessage( &msg );

				// Dispatch message
				DispatchMessage(&msg);

			}; // End of main message loop

			// Update return value
			bResult = TRUE;

		} // End of successfully created splash screen window

	} // End of successfully registered splash screen window class

	return bResult;

} // End of function SplashScreenWindowShow
