CXX      = g++
CXXFLAGS = -Wall -Wextra -Wpedantic -std=c++20

SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)
TARGET = stl_lab

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

.PHONY: all clean
