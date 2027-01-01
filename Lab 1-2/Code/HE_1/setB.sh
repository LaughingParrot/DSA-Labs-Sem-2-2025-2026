rm *.o
rm *.exe
gcc -c quiz.c
gcc -c setB.c
gcc -o setB.exe quiz.o setB.o
rm setB.o
./setB.exe