CXX = g++
CXXFLAGS = -std=c++11 -Wall -Ientities -Idatatypes

all: programa

programa: main.cpp entities/*.cpp datatypes/*.cpp
	$(CXX) $(CXXFLAGS) -o $@ main.cpp entities/*.cpp datatypes/*.cpp

clean:
	rm -f programa
