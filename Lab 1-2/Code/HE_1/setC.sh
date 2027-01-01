rm *.o
rm *.exe
gcc -c quiz.c
gcc -c setC.c
gcc -o setC.exe quiz.o setC.o
rm setC.o
./setC.exe