@echo off
if not exist ..\..\build mkdir ..\..\build
pushd ..\..\build
cl -Zi w:\handmade-hero\src\win32_handmade.cpp user32.lib
popd
