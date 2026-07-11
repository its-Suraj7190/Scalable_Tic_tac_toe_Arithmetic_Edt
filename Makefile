# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -std=c++17 -Wall -Iincludes

# Source files
SRC = src/main.cpp \
      src/Input.cpp \
		src/Cell.cpp\
		src/Winning_lines\
      src/Board.cpp \
		src/Player.cpp \
		src/Game_Analyzer.cpp\
		src/Computer.cpp\
		src/Utils.cpp\
      src/Arithmetic_tic_tac_toe.cpp

# Object files
OBJ = \
    main.o \
    Input.o \
    Cell.o \
    Board.o \
    Player.o \
    Winning_lines.o \
    GameAnalyzer.o \
    Computer.o \
    Utlis.o \
    Arithmetic_tic_tac_toe.o

# Executable
TARGET = Arithmetic_tic_tac_toe.exe

# Default target
all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET)

main.o:
	$(CXX) $(CXXFLAGS) -c src/main.cpp

board.o:
	$(CXX) $(CXXFLAGS) -c src/board.cpp

Input.o:
	$(CXX) $(CXXFLAGS) -c src/Input.cpp

Tic_tac_toe.o:
	$(CXX) $(CXXFLAGS) -c src/Tic_tac_toe.cpp

clean:
	del /Q *.o *.exe

run: $(TARGET)
	.\$(TARGET)