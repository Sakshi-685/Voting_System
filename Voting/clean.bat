@echo off
REM Voting System Clean Script for Windows

echo.
echo [INFO] Removing build artifacts...

if exist "build" (
    rmdir /s /q "build"
    mkdir "build"
    echo [SUCCESS] Build directory cleaned
) else (
    echo [INFO] No build directory to clean
)

echo.
echo [INFO] To rebuild, run: build.bat
echo.
pause
