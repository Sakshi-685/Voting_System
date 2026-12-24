@echo off
REM Voting System Run Script for Windows

if not exist "build\voting_system.exe" (
    echo [INFO] Executable not found. Building...
    call build.bat
    if %ERRORLEVEL% neq 0 (
        echo [ERROR] Build failed!
        pause
        exit /b 1
    )
)

echo.
echo [INFO] Starting Secure Voting System...
echo.

build\voting_system.exe
