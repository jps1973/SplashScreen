// SplashScreenWindow.h

#pragma once

#include <windows.h>

#define SPLASH_SCREEN_WINDOW_CLASS_NAME											"Main Splash Screen Window Class"

#define SPLASH_SCREEN_WINDOW_CLASS_STYLE										0
#define SPLASH_SCREEN_WINDOW_CLASS_BACKGROUND									( HBRUSH )( COLOR_APPWORKSPACE + 1 )

#define SPLASH_SCREEN_WINDOW_EXTENDED_STYLE										( WS_EX_WINDOWEDGE | WS_EX_ACCEPTFILES )
#define SPLASH_SCREEN_WINDOW_STYLE												WS_POPUP
#define SPLASH_SCREEN_WINDOW_TEXT												"Splash Screen"

#define SPLASH_SCREEN_WINDOW_WIDTH												200
#define SPLASH_SCREEN_WINDOW_HEIGHT												200

#define SPLASH_SCREEN_WINDOW_DEFAULT_MILLISTCONDS								2000

BOOL SplashScreenWindowShow( HINSTANCE hInstance, DWORD dwMilliSeconds  = SPLASH_SCREEN_WINDOW_DEFAULT_MILLISTCONDS );
