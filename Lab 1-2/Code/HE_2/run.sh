rm *.o
rm *.exe
gcc -c backend.c
gcc -c master.c
gcc -o run.exe backend.o master.o
./run.exe