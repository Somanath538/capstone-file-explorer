CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = src/main.cpp src/fs_ops.cpp
HDR = include/explorer.hpp

TARGET = file_explorer

all: $(TARGET)

$(TARGET): $(SRC) $(HDR)
	$(CXX) $(CXXFLAGS) -Iinclude $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
