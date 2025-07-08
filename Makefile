CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

SRC = main.cpp
HEADERS = allocator.hpp

TARGET = allocator_test

all: $(TARGET)

$(TARGET): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $@ $(SRC)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
