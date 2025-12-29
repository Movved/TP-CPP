obj = Personne.o Main.o

pers: $(obj)
	g++ $(obj) -o pers

pers.o: pers.cpp pers.h
	g++ -c pers.cpp

Main.o: Main.cpp Personne.h
	g++ -c Main.cpp

clean:
	rm -f *.o pers
