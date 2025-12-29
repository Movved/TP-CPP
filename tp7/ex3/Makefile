obj = Strmed.o Main.o

Strmed: $(obj)
	g++ $(obj) -o Strmed

Strmed.o: Strmed.cpp Strmed.h
	g++ -c Strmed.cpp

Main.o: Main.cpp Strmed.h
	g++ -c Main.cpp

clean:
	rm -f *.o Strmed
