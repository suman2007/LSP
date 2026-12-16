CXX ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic
TARGET ?= bank_app
SOURCES = main.cpp BankClient.cpp SavingsAccount.cpp CheckingAccount.cpp FixedDepositAccount.cpp
OBJECTS = $(SOURCES:.cpp=.o)

ifeq ($(OS),Windows_NT)
RM = del /Q
endif

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJECTS) $(TARGET) $(TARGET).exe
