rm *.o
rm *.exe
gcc -c quiz.c
gcc -c setA.c
gcc -o setA.exe quiz.o setA.o
rm setA.o
./setA.exe