obj = Compte.o Main.o

cmpt: $(obj)
	g++ $(obj) -o cmpt

cmpt.o: cmpt.cpp cmpt.h
	g++ -c cmpt.cpp

Main.o: Main.cpp Compte.h
	g++ -c Main.cpp

clean:
	rm -f *.o cmpt
