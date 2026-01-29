WARNINGS = -Wall

all: Elemento.o Lista.o main.o
	g++ Elemento.o Lista.o main.o -o lista $(WARNINGS)

main.o: main.cpp
	g++ -c main.cpp $(WARNINGS)

Elemento.o: Elemento.h Elemento.cpp
	g++ -c Elemento.cpp $(WARNINGS)

Lista.o: Lista.h Lista.cpp Elemento.o 
	g++ -c Lista.cpp $(WARNINGS)

clean:
	rm *.o&&rm lista

