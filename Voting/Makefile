# Makefile for Secure Voting System
# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -I./include
DEBUGFLAGS = -g -O0
RELEASEFLAGS = -O2

# Directories
SRC_DIR = src
INCLUDE_DIR = include
BUILD_DIR = build
DATA_DIR = data

# Source files
SOURCES = $(SRC_DIR)/main.c $(SRC_DIR)/voting.c $(SRC_DIR)/encryption.c $(SRC_DIR)/ui.c
OBJECTS = $(BUILD_DIR)/main.o $(BUILD_DIR)/voting.o $(BUILD_DIR)/encryption.o $(BUILD_DIR)/ui.o
EXECUTABLE = $(BUILD_DIR)/voting_system

# Default target
all: directories $(EXECUTABLE)

# Create build directory if it doesn't exist
directories:
	@if not exist "$(BUILD_DIR)" mkdir "$(BUILD_DIR)"
	@if not exist "$(DATA_DIR)" mkdir "$(DATA_DIR)"

# Build executable
$(EXECUTABLE): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^
	@echo.
	@echo [BUILD COMPLETE] Executable created: $(EXECUTABLE)
	@echo.

# Compile object files
$(BUILD_DIR)/main.o: $(SRC_DIR)/main.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/voting.o: $(SRC_DIR)/voting.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/encryption.o: $(SRC_DIR)/encryption.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/ui.o: $(SRC_DIR)/ui.c
	$(CC) $(CFLAGS) -c $< -o $@

# Debug build
debug: CFLAGS += $(DEBUGFLAGS)
debug: clean all
	@echo [DEBUG BUILD] Compiled with debug symbols.

# Release build
release: CFLAGS += $(RELEASEFLAGS)
release: clean all
	@echo [RELEASE BUILD] Optimized build complete.

# Run the program
run: $(EXECUTABLE)
	@echo.
	@echo [RUNNING] Launching Voting System...
	@echo.
	$(EXECUTABLE)

# Clean build artifacts
clean:
	@if exist "$(BUILD_DIR)" rmdir /s /q "$(BUILD_DIR)"
	@mkdir "$(BUILD_DIR)"
	@echo [CLEAN] Build directory cleaned.

# Clean all including data
cleanall: clean
	@if exist "$(DATA_DIR)" rmdir /s /q "$(DATA_DIR)"
	@mkdir "$(DATA_DIR)"
	@echo [CLEAN] All data and build files removed.

# Help target
help:
	@echo.
	@echo Voting System - Build Targets
	@echo ================================
	@echo make            - Build the project
	@echo make debug      - Build with debug symbols
	@echo make release    - Optimized release build
	@echo make run        - Build and run the application
	@echo make clean      - Remove build artifacts
	@echo make cleanall   - Remove build artifacts and data files
	@echo make help       - Show this help message
	@echo.

.PHONY: all directories debug release run clean cleanall help
