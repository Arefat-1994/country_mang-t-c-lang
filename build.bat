@echo off
echo Building CountryManager...
echo.

"C:/msys64/mingw64/bin/gcc.exe" main.c logger.c country.c -o CountryManager.exe

if %errorlevel% equ 0 (
    echo Build successful!
    echo.
    echo Running program...
    echo ============================
    CountryManager.exe
) else (
    echo Build failed!
)
pause