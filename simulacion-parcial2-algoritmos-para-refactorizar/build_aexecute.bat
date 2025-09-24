:: Compilo código objeto
@REM g++ -Wall -std=c++11 -I.\include -c .\src\Customer.cpp
@REM g++ -Wall -std=c++11 -I.\include -c .\src\Article.cpp
@REM g++ -Wall -std=c++11 -I.\include -c .\src\Order.cpp
@REM g++ -Wall -std=c++11 -I.\include -c main.cpp 

:: Compilo el Binario
@REM g++ -I.\include Article.o Customer.o Order.o main.o -o app.exe

:: Limpio los códigos objeto
@REM DEL .\*.o

@REM COMPILAR EN UNA SOLA LINEA:
g++ -I.\include .\src\* -o app.bin

:: Ejecuto
app.exe