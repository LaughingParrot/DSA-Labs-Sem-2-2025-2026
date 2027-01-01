marks_setA: setA.o quiz.o
	gcc -o setA.exe setA.o quiz.o
marks_setB: setB.o quiz.o
	gcc -o setB.exe setB.o quiz.o
marks_setC: setC.o quiz.o
	gcc -o setC.exe setC.o quiz.o
setA.o: setA.c
	gcc -c setA.c
setB.o: setB.c
	gcc -c setB.c
setC.o: setC.c
	gcc -c setC.c
quiz.o: quiz.c
	gcc -c quiz.c
clean:
	rm -f *.o
	rm *.exe