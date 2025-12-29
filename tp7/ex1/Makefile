obj = Vecteur3d.o Main.o

Vecteur3d: $(obj)
	g++ $(obj) -o Vecteur3d

Vecteur3d.o: Vecteur3d.cpp Vecteur3d.h
	g++ -c Vecteur3d.cpp

Main.o: Main.cpp Vecteur3d.h
	g++ -c Main.cpp

clean:
	rm -f *.o Vecteur3d
