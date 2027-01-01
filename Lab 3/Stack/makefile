# Detect OS
ifeq ($(OS),Windows_NT)
    RM = del /Q
    EXE = .exe
    RUN = runStackWithArray.exe
else
    RM = rm -f
    EXE =
    RUN = ./runStackWithArray
endif

# Target
runStackWithArray: stackDriver.o stack_array.o
	gcc -o runStackWithArray$(EXE) stackDriver.o stack_array.o
	$(RUN)

# Object files
stackDriver.o: stackDriver.c stack.h
	gcc -c stackDriver.c

stack_array.o: stack_array.c stack.h
	gcc -c stack_array.c

# Clean
clean:
	$(RM) *.o runStackWithArray$(EXE)