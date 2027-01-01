# build ReadSelf
ReadSelf.exe: ReadSelf.c
	gcc -o ReadSelf.exe ReadSelf.c

# build sample
sample.exe: sample.c
	gcc -o sample.exe sample.c

cut&paste: cutNpaste.c
	gcc -o cutNpaste.exe cutNpaste.c

# run ReadSelf
run-readself: ReadSelf.exe
	./ReadSelf.exe

# run sample
run-sample: sample.exe
	./sample.exe

run-cutnpaste: cut&paste
	./cutNpaste.exe

# clean executables
clean:
	rm -f *.exe
