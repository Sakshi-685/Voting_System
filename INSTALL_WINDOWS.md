# 🗳️ Voting System - Windows Installation Guide

## ⚡ Quick Start (Already Have GCC?)

If you already have GCC installed:

1. Open PowerShell in the project folder
2. Run: `.\run.bat`
3. Done! The system will build and run automatically

## 📋 Full Installation Steps

### Step 1: Install GCC (MinGW-w64)

#### Option A: Using Installer (Recommended)

1. Download MinGW-w64 from: https://www.mingw-w64.org/
   - Click "Online Installer"
   
2. Run the installer (mingw-w64-install.exe)

3. Select these options:
   - Architecture: **x86_64** (for 64-bit Windows)
   - Threads: **posix**
   - Exception: **dwarf2**
   - Build revision: **latest**
   - Destination Folder: `C:\Program Files\mingw-w64\x86_64-8.1.0-posix-seh-rt_v6-rev0`

4. Click Install and wait for completion

#### Option B: Using Chocolatey

```powershell
# If you have Chocolatey installed:
choco install mingw
```

### Step 2: Add GCC to PATH

1. **Open Environment Variables:**
   - Right-click "This PC" on Desktop
   - Click "Properties"
   - Click "Advanced system settings" (left panel)
   - Click "Environment Variables" button

2. **Edit PATH Variable:**
   - Under "System variables", find "Path"
   - Click "Edit"
   - Click "New"
   - Add: `C:\Program Files\mingw-w64\x86_64-8.1.0-posix-seh-rt_v6-rev0\bin`
   - Click OK multiple times

3. **Verify Installation:**
   ```powershell
   # Close PowerShell and open a new one
   gcc --version
   ```
   You should see the GCC version

### Step 3: Build the Project

1. **Navigate to Project:**
   ```powershell
   cd "C:\Users\Asus\OneDrive\Desktop\Voting"
   ```

2. **Run Build Script:**
   ```powershell
   .\build.bat
   ```

   Or run directly:
   ```powershell
   .\run.bat
   ```

### Step 4: Run the Application

```powershell
# Option 1: Using the run script
.\run.bat

# Option 2: Run executable directly
.\build\voting_system.exe
```

## 🔧 Available Batch Scripts

| Script | Purpose |
|--------|---------|
| `build.bat` | Compile the project |
| `run.bat` | Build and run |
| `clean.bat` | Remove build files |

## ✅ Verification

After successful build, you should see:

```
╔═══════════════════════════════════════════╗
║       [BUILD COMPLETE] SUCCESS!           ║
╚═══════════════════════════════════════════╝

Executable created: build/voting_system.exe
```

## 🐛 Troubleshooting

### "gcc: command not found"

**Problem:** GCC is not installed or not in PATH

**Solution:**
1. Check if MinGW is installed:
   - Look in `C:\Program Files\mingw-w64\`
   - If not found, download and install from: https://www.mingw-w64.org/

2. Add to PATH (see Step 2 above)

3. **Verify PATH:**
   ```powershell
   # In PowerShell, check PATH
   $env:Path -split ';' | Select-String mingw
   ```

4. **Restart PowerShell** after adding to PATH

### Build Fails with Errors

**Check:**
1. All source files exist:
   ```powershell
   ls src\       # Should show: main.c, voting.c, encryption.c, ui.c
   ls include\   # Should show: voting.h, encryption.h, ui.h
   ```

2. Run clean before rebuild:
   ```powershell
   .\clean.bat
   .\build.bat
   ```

### Application Crashes on Start

**Possible causes:**
1. Missing data directory - application will create it
2. Corrupted data files - delete `data/` folder and restart
3. Terminal encoding - try using Unicode capable terminal

## 📁 File Structure After Build

```
Voting/
├── src/                      (Source files)
├── include/                  (Headers)
├── build/                    (Created after build)
│   ├── main.o
│   ├── voting.o
│   ├── encryption.o
│   ├── ui.o
│   └── voting_system.exe     (Your executable!)
├── data/                     (Created on first run)
│   ├── candidates.txt
│   └── voters.txt
├── build.bat                 (Build script)
├── run.bat                   (Run script)
├── clean.bat                 (Clean script)
├── Makefile                  (For Linux/macOS)
├── README.md
└── BUILD_GUIDE.md
```

## 🚀 Usage After Installation

### First Time

```powershell
cd "C:\Users\Asus\OneDrive\Desktop\Voting"
.\run.bat
```

### Subsequent Times

```powershell
# Method 1: Using script
.\run.bat

# Method 2: Direct executable
.\build\voting_system.exe

# Or double-click voting_system.exe in build folder
```

## 💻 System Requirements

- **OS:** Windows 10 or later
- **RAM:** 512 MB minimum
- **Disk Space:** 200 MB for build
- **Processor:** Any modern processor

## 🔒 Security Notes

- Votes are encrypted locally
- Data stored in `data/` folder
- No network access required
- No external dependencies

## 📊 Build Information

- **Compiler:** GCC
- **Standard:** C99
- **Optimization:** Default (for debug)
- **Build Time:** < 5 seconds
- **Executable Size:** ~150 KB

## 🎓 Learning Resources

- [MinGW Official](https://www.mingw-w64.org/)
- [GCC Documentation](https://gcc.gnu.org/docs)
- [C99 Standard](https://en.wikipedia.org/wiki/C99)

## 📞 Support

If you have issues:

1. **Check GCC installation:**
   ```powershell
   gcc --version
   ```

2. **Check file permissions:**
   - Right-click folder → Properties
   - Ensure you have Read/Write permissions

3. **Try fresh build:**
   ```powershell
   .\clean.bat
   .\build.bat
   ```

4. **Check PATH:**
   ```powershell
   $env:Path
   ```

## ✨ Next Steps

After successful installation:

1. Run the application: `.\run.bat`
2. Go to Admin Panel (option 3)
3. Add some candidates
4. Cast a vote as a voter
5. View the results
6. Check the encrypted data in `data/` folder

---

**Version:** 1.0  
**Last Updated:** November 2025  
**Status:** Ready to Use
