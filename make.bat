cls

del *.exe

g++ -mwindows -m64 -static -Wall -Wextra ^
 ^
 SplashScreen.cpp ^
 ^
 SplashScreenWindow.cpp ^
 ^
 -o SplashScreen.exe
