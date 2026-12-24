@echo off
REM Voting System Build Script for Windows
REM This script compiles the voting system without requiring Make

setlocal enabledelayedexpansion

REM Check for GCC
where gcc >nul 2>nul
if %ERRORLEVEL% neq 0 (
    echo [ERROR] GCC compiler not found!
    echo Please install MinGW from: https://www.mingw-w64.org/
    echo Then add it to your PATH environment variable.
    pause
    exit /b 1
)

set SRC_DIR=src
set INCLUDE_DIR=include
set BUILD_DIR=build
set DATA_DIR=data
set CC=gcc
set CFLAGS=-Wall -Wextra -std=c99 -I./include

echo.
echo ==========================================
echo    Secure Voting System - Build Script
echo ==========================================
echo.

REM Create directories
if not exist "%BUILD_DIR%" (
    mkdir "%BUILD_DIR%"
    echo [INFO] Created build directory
)

if not exist "%DATA_DIR%" (
    mkdir "%DATA_DIR%"
    echo [INFO] Created data directory
)

echo.
echo [1/5] Compiling main.c...
%CC% %CFLAGS% -c %SRC_DIR%/main.c -o %BUILD_DIR%/main.o
if %ERRORLEVEL% neq 0 (
    echo [ERROR] Failed to compile main.c
    pause
    exit /b 1
)

echo [2/5] Compiling voting.c...
%CC% %CFLAGS% -c %SRC_DIR%/voting.c -o %BUILD_DIR%/voting.o
if %ERRORLEVEL% neq 0 (
    echo [ERROR] Failed to compile voting.c
    pause
    exit /b 1
)

echo [3/5] Compiling encryption.c...
%CC% %CFLAGS% -c %SRC_DIR%/encryption.c -o %BUILD_DIR%/encryption.o
if %ERRORLEVEL% neq 0 (
    echo [ERROR] Failed to compile encryption.c
    pause
    exit /b 1
)

echo [4/5] Compiling ui.c...
%CC% %CFLAGS% -c %SRC_DIR%/ui.c -o %BUILD_DIR%/ui.o
if %ERRORLEVEL% neq 0 (
    echo [ERROR] Failed to compile ui.c
    pause
    exit /b 1
)

echo [5/5] Linking executable...
%CC% %CFLAGS% -o %BUILD_DIR%/voting_system.exe ^
    %BUILD_DIR%/main.o ^
    %BUILD_DIR%/voting.o ^
    %BUILD_DIR%/encryption.o ^
    %BUILD_DIR%/ui.o
if %ERRORLEVEL% neq 0 (
    echo [ERROR] Linking failed
    pause
    exit /b 1
)

echo.
echo ==========================================
echo     [BUILD COMPLETE] SUCCESS!
echo ==========================================
echo.
echo Executable created: %BUILD_DIR%/voting_system.exe
echo.
echo To run the application:
echo   %BUILD_DIR%\voting_system.exe
echo.
pause
