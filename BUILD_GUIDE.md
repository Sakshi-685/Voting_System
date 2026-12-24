# Voting System - Build Guide

## Quick Start

### Windows (PowerShell)
```powershell
cd C:\Users\Asus\OneDrive\Desktop\Voting
make run
```

### Linux/macOS (Terminal)
```bash
cd ~/path/to/Voting
make run
```

## Building from Source

### Step 1: Prerequisites
Ensure you have:
- GCC compiler
- GNU Make
- Windows: MinGW-w64 (includes gcc and make)
- Linux: gcc package
- macOS: XCode Command Line Tools

### Step 2: Navigate to Project
```powershell
# Windows
cd C:\Users\Asus\OneDrive\Desktop\Voting

# Linux/macOS
cd ~/Voting
```

### Step 3: Build
```bash
make              # Standard build
make debug        # Build with debug symbols
make release      # Optimized build
```

### Step 4: Run
```bash
make run          # Or run directly
./build/voting_system.exe     # Windows
./build/voting_system         # Linux/macOS
```

## Compilation Process

```
Source Files (*.c)
        ↓
[GCC Compiler]
        ↓
Object Files (*.o in build/)
        ↓
[Linker]
        ↓
Executable (voting_system.exe / voting_system)
```

## File Structure After Build

```
Voting/
├── src/                    # Source files
├── include/                # Header files
├── build/                  # Generated during build
│   ├── main.o
│   ├── voting.o
│   ├── encryption.o
│   ├── ui.o
│   └── voting_system.exe   # Final executable
├── data/                   # Created on first run
│   ├── candidates.txt
│   └── voters.txt
├── Makefile
└── README.md
```

## Compiler Information

### GCC Flags Used
- `-Wall -Wextra`: Enable warnings
- `-std=c99`: C99 standard compliance
- `-I./include`: Include path
- `-O2`: Optimization (release only)
- `-g`: Debug symbols (debug only)

### Warning Types Enabled
- Undefined behavior warnings
- Type mismatch warnings
- Unused variable warnings
- Implicit function declaration warnings

## Troubleshooting Build Issues

### Error: "gcc: command not found"
```bash
# Windows
# Download and install MinGW: https://www.mingw-w64.org/

# Linux (Debian/Ubuntu)
sudo apt-get update
sudo apt-get install gcc make

# Linux (Fedora/RHEL)
sudo dnf install gcc make

# macOS
xcode-select --install
brew install gcc
```

### Error: "make: command not found"
```bash
# Windows
# Re-run MinGW installer and select Make

# Linux (Debian/Ubuntu)
sudo apt-get install make

# macOS
brew install make
```

### Error: "Cannot create directory"
Ensure you have write permissions in the project folder.

### Build Errors
Check the error message carefully:
1. Missing headers - verify include paths
2. Undefined references - check all source files are listed in Makefile
3. Syntax errors - review recent changes to source files

## Building on Different Platforms

### Windows with MinGW

1. Download MinGW-w64 installer
2. During installation, select:
   - Architecture: x86_64
   - Threads: posix
   - Exception: dwarf2
   - Build revision: latest

3. Add MinGW to PATH:
   - Right-click "This PC" → Properties
   - Advanced system settings → Environment Variables
   - Add C:\MinGW\bin to PATH

4. Verify installation:
   ```powershell
   gcc --version
   make --version
   ```

5. Build project:
   ```powershell
   cd C:\Users\Asus\OneDrive\Desktop\Voting
   make clean
   make
   make run
   ```

### Linux (Ubuntu/Debian)

```bash
# Install dependencies
sudo apt-get update
sudo apt-get install -y build-essential gcc make

# Verify installation
gcc --version
make --version

# Build project
cd ~/Voting
make clean
make release
make run
```

### macOS

```bash
# Install Xcode Command Line Tools
xcode-select --install

# Or use Homebrew
brew install gcc

# Verify installation
gcc --version
make --version

# Build project
cd ~/Voting
make clean
make release
make run
```

## Clean Build Process

```bash
make clean        # Remove build artifacts only
make cleanall     # Remove build artifacts and data
make              # Fresh build
make run          # Run application
```

## Debug Mode Build

```bash
make debug        # Includes debug symbols (-g flag)
```

Use with GDB debugger:
```bash
gdb ./build/voting_system
(gdb) run
(gdb) break main.c:50    # Set breakpoint
(gdb) continue           # Continue execution
(gdb) print variable     # Print variable value
(gdb) quit               # Exit debugger
```

## Release Build

```bash
make release      # Optimized binary (-O2 flag)
```

Benefits:
- Smaller executable size
- Faster execution
- No debug symbols

## Build Statistics

- **Total Lines of Code**: ~850
- **Compilation Time**: < 5 seconds
- **Executable Size**: ~100-150 KB
- **Memory Usage**: ~500 KB runtime

## Success Indicator

Successful build shows:
```
[BUILD COMPLETE] Executable created: build/voting_system
```

## Next Steps

After building:
1. Run `make run` to start the application
2. Add a candidate from admin panel
3. Cast a vote as a voter
4. View results
5. Check data files in `data/` directory

---

For more information, see README.md
