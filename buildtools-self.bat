@echo off
setlocal enabledelayedexpansion

REM ========================================
REM Beach Menu PRX + Fake SELF Builder
REM ========================================

set PROJECT_DIR=C:\Beach100\PS5BeachMenu100
set BUILD_CONFIG=Release
set PLATFORM=Prospero

set MSBUILD="C:\Program Files (x86)\Microsoft Visual Studio\2017\Professional\MSBuild\15.0\Bin\MSBuild.exe"
set PYTHON=python
set MAKE_FSELF=%PROJECT_DIR%\make_fself.py

set OUTPUT_DIR=%PROJECT_DIR%\%PLATFORM%_%BUILD_CONFIG%
set INPUT_PRX=%OUTPUT_DIR%\Beach.prx
set OUTPUT_FSELF=%OUTPUT_DIR%\BeachMenu100.prx

echo ========================================
echo Beach Menu - Fake SELF Builder
echo ========================================
echo Project: %PROJECT_DIR%
echo Config: %BUILD_CONFIG% ^| %PLATFORM%
echo ========================================
echo.

REM Check if Python script exists
if not exist "%MAKE_FSELF%" (
    echo ERROR: make_fself.py not found!
    echo Please place it in: %PROJECT_DIR%
    pause
    exit /b 1
)

REM Step 1: Clean
echo [1/3] Cleaning old build...
%MSBUILD% "%PROJECT_DIR%\Beach.vcxproj" /t:Clean /p:Configuration=%BUILD_CONFIG% /p:Platform=%PLATFORM% /nologo /v:minimal
echo.

REM Step 2: Build PRX
echo [2/3] Building PRX...
%MSBUILD% "%PROJECT_DIR%\Beach.vcxproj" /t:Rebuild /p:Configuration=%BUILD_CONFIG% /p:Platform=%PLATFORM% /nologo /v:minimal

if errorlevel 1 (
    echo.
    echo ========================================
    echo BUILD FAILED!
    echo ========================================
    pause
    exit /b 1
)

if not exist "%INPUT_PRX%" (
    echo.
    echo ERROR: PRX file not found!
    echo Expected: %INPUT_PRX%
    pause
    exit /b 1
)

echo.
echo PRX compiled successfully!
for %%F in ("%INPUT_PRX%") do echo Size: %%~zF bytes
echo.

REM Step 3: Create Fake SELF
echo [3/3] Creating Fake SELF with Python script...
echo.

%PYTHON% "%MAKE_FSELF%" "%INPUT_PRX%" "%OUTPUT_FSELF%" --paid 0x3100000000000002 --ptype fake --fw-version 0x4508000000000000

if errorlevel 1 (
    echo.
    echo ========================================
    echo FAKE SELF CREATION FAILED!
    echo ========================================
    pause
    exit /b 1
)

echo.
echo ========================================
echo BUILD COMPLETE!
echo ========================================
echo.
echo Output files:
echo   PRX:  %INPUT_PRX%
echo   SELF: %OUTPUT_FSELF%
echo.

if exist "%OUTPUT_FSELF%" (
    for %%F in ("%OUTPUT_FSELF%") do echo SELF Size: %%~zF bytes
    echo.
    echo ========================================
    echo READY FOR PS5!
    echo ========================================
    echo Copy to PS5: /data/etaHEN/plugins/BeachMenu100.prx
    echo.
) else (
    echo WARNING: SELF file not created!
)

echo ========================================