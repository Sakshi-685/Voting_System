@echo off
REM Sample Data Setup Script
REM Run this to populate the voting system with sample candidates for testing

setlocal enabledelayedexpansion

echo.
echo ==========================================
echo    Sample Data Setup for Voting System
echo ==========================================
echo.

REM Create data directory if needed
if not exist "data" mkdir "data"

REM Create sample candidates file
(
echo 5
echo 1^|Alice Johnson^|0
echo 2^|Bob Smith^|0
echo 3^|Carol Davis^|0
echo 4^|David Wilson^|0
echo 5^|Emma Brown^|0
) > data\candidates.txt

echo [SUCCESS] Sample candidates created in data/candidates.txt
echo.
echo Candidates added:
echo   1. Alice Johnson
echo   2. Bob Smith
echo   3. Carol Davis
echo   4. David Wilson
echo   5. Emma Brown
echo.
echo You can now run: .\run.bat
echo.
pause
