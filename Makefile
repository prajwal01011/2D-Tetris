


# ==========================================
# Universal Raylib C++ Makefile
# Fedora Linux + Windows MinGW-w64
# VS Code + Neovim
# ==========================================

# Project settings
PROJECT_NAME = $(notdir $(CURDIR))
CXX ?= g++

# Detect operating system
ifeq ($(OS),Windows_NT)
    PLATFORM = WINDOWS
    EXT = .exe
else
    PLATFORM = LINUX
    EXT =
endif

# Source files
SRC = $(wildcard src/*.cpp)
OBJ = $(SRC:.cpp=.o)

# Build settings
BUILD_MODE ?= DEBUG

CXXFLAGS = -Wall -Wextra -std=c++17

ifeq ($(BUILD_MODE),DEBUG)
    CXXFLAGS += -g3 -O0
else
    CXXFLAGS += -O2
endif

# Platform-specific raylib configuration
ifeq ($(PLATFORM),WINDOWS)

    # MinGW-w64 raylib paths
    RAYLIB_PATH ?= C:/raylib

    INCLUDE_PATHS = -I$(RAYLIB_PATH)/include
    LIBRARY_PATHS = -L$(RAYLIB_PATH)/lib

    LDLIBS = -lraylib -lopengl32 -lgdi32 -lwinmm

else

    # Fedora Linux raylib paths
    INCLUDE_PATHS = -I/usr/local/include
    LIBRARY_PATHS = -L/usr/local/lib

    LDLIBS = -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

endif

# Default target
.PHONY: all clean run debug release

all: $(PROJECT_NAME)$(EXT)

# Compile and link
$(PROJECT_NAME)$(EXT): $(OBJ)
	$(CXX) $(OBJ) -o $@ $(LIBRARY_PATHS) $(LDLIBS)

# Compile C++ source files
src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDE_PATHS) -c $< -o $@

# Run project
run: all
	./$(PROJECT_NAME)$(EXT)

# Debug build
debug:
	$(MAKE) clean
	$(MAKE) BUILD_MODE=DEBUG

# Release build
release:
	$(MAKE) clean
	$(MAKE) BUILD_MODE=RELEASE

# Clean generated files
clean:
	rm -f $(OBJ) $(PROJECT_NAME) $(PROJECT_NAME).exe
