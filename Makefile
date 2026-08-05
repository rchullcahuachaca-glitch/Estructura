CXX = g++
CXXFLAGS = -Wall -std=c++11 -I.

TARGET = examen
OBJS = main.o arboles/arbol.o grafos/grafo.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

main.o: main.cpp arboles/arbol.h grafos/grafo.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

arboles/arbol.o: arboles/arbol.cpp arboles/arbol.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

grafos/grafo.o: grafos/grafo.cpp grafos/grafo.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean