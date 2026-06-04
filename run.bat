@echo off
set CC=g++
set CFLAGS= -lopengl32 -lgdi32 -lglu32
set TARGET=program.exe
set SRC=program.cpp funcs.cpp

if "%1"=="clean" (
    del /F /Q %TARGET%
    exit /b
)

%CC% -o %TARGET% %SRC% %CFLAGS%
if %ERRORLEVEL%==0 (
    %TARGET%
)
