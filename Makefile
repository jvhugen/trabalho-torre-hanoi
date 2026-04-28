CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -Iinclude

SRC = src/hanoi.cpp
MAIN = main.cpp
TEST = tests/test_hanoi.cpp

TARGET = hanoi
TEST_TARGET = test_hanoi

all: $(TARGET)

$(TARGET):
	$(CXX) $(CXXFLAGS) $(MAIN) $(SRC) -o $(TARGET)

test:
	$(CXX) $(CXXFLAGS) $(TEST) $(SRC) -o $(TEST_TARGET)

run: $(TARGET)
	./$(TARGET)

run_test: test
	./$(TEST_TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET)