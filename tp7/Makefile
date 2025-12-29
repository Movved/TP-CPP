obj = Point.o Main.o

point: $(obj)
	g++ $(obj) -o point

Point.o: Point.cpp Point.h
	g++ -c Point.cpp

Main.o: Main.cpp Point.h
	g++ -c Main.cpp

clean:
	rm -f *.o point
