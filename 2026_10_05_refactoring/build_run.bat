@echo off
::chcp 1251 > log
::del log

set MAIN=before_refactoring_3.cpp
set EXE=before_refactoring_3.exe

:: -fexec-charset=utf-8 в Windows не работает
set CHARSET="-finput-charset=utf-8 -fexec-charset=utf-8"

if exist %EXE% del %EXE%

g++ "%CHARSET%" %MAIN% -o %EXE%

%EXE%
