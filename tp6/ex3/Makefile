obj = Pile.o Main.o

pile: $(obj)
	g++ $(obj) -o pile

pile.o: pile.cpp pile.h
	g++ -c pile.cpp

Main.o: Main.cpp Pile.h
	g++ -c Main.cpp

clean:
	rm -f *.o pile
