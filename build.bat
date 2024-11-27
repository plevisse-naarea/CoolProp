mkdir build
cd build
PATH %PATH%;C:\msys2\mingw64\bin;C:\msys64\mingw64\bin
cmake .. -DCOOLPROP_SHARED_LIBRARY=ON -G "Visual Studio 17 2022"
cmake --build . --config Release