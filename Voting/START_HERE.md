# 🗳️ VOTING SYSTEM - START HERE

Welcome to the **Secure Voting System** project! This is a complete C-based console voting application with encryption, candidate management, and professional UI.

## 🚀 Quick Start (Choose Your OS)

### Windows Users
```powershell
# Double-click this file:
run.bat

# OR in PowerShell:
cd "C:\Users\Asus\OneDrive\Desktop\Voting"
.\run.bat
```

### Linux/macOS Users
```bash
cd ~/Voting
make run
```

## 📚 Documentation Guide

Start with the document that matches your needs:

### 🏃 Just Want to Run It?
→ **QUICK_REF.md** - Quick reference with commands

### 🔧 Need Installation Help?
→ **INSTALL_WINDOWS.md** - Windows installation steps  
→ **BUILD_GUIDE.md** - Linux/macOS build steps

### 📖 Want Full Documentation?
→ **README.md** - Complete feature documentation

### 📋 Want Project Overview?
→ **PROJECT_SUMMARY.md** - What's included and features

## 📁 What You Get

```
✅ Complete voting system in C
✅ Vote encryption (XOR cipher)
✅ Professional console UI
✅ Candidate add/edit/delete
✅ One vote per person
✅ Automatic data saving
✅ Cross-platform support
✅ Full documentation
```

## 🎯 What to Do First

### Option 1: Quick Demo (5 minutes)
```powershell
# 1. Run the application
.\run.bat

# 2. Go to Admin Panel (option 3)
# 3. Add a few candidates
# 4. Vote Now (option 1)
# 5. View Results (option 2)
```

### Option 2: With Sample Data (2 minutes)
```powershell
# 1. Setup sample candidates
.\setup_samples.bat

# 2. Run the application
.\run.bat

# 3. Vote for your favorite candidate!
```

### Option 3: Full Setup (Read Documentation First)
1. Read INSTALL_WINDOWS.md (or BUILD_GUIDE.md for Linux)
2. Ensure GCC is installed
3. Run: `.\run.bat`
4. Read QUICK_REF.md for command reference

## 🔍 File Guide

| File | Purpose |
|------|---------|
| **run.bat** | Execute this to run the app (Windows) |
| **build.bat** | Compile the project (Windows) |
| **clean.bat** | Clean build files (Windows) |
| **Makefile** | For Linux/macOS builds |
| **src/** | Source code files |
| **include/** | Header files |
| **data/** | Voting data (auto-created) |
| **README.md** | Full documentation |
| **BUILD_GUIDE.md** | Build instructions |
| **QUICK_REF.md** | Quick reference |
| **INSTALL_WINDOWS.md** | Windows setup |
| **PROJECT_SUMMARY.md** | What's included |

## ⚡ Common Commands

### Build & Run
```powershell
# Windows - Simple way
.\run.bat

# Windows - Step by step
.\build.bat        # Compile
.\build\voting_system.exe    # Run

# Linux/macOS
make run           # Build and run
make               # Just build
```

### Cleanup
```powershell
# Windows
.\clean.bat

# Linux/macOS
make clean
```

## 💡 Getting Help

| Question | Answer |
|----------|--------|
| How do I install? | See INSTALL_WINDOWS.md or BUILD_GUIDE.md |
| How do I run it? | Just execute run.bat (Windows) or make run (Linux) |
| I'm stuck | Check QUICK_REF.md or README.md |
| What features? | See PROJECT_SUMMARY.md |
| How does encryption work? | See README.md section on encryption |

## ✨ Key Features at a Glance

🔒 **Vote Encryption** - XOR cipher protection  
👥 **Candidate Management** - Add, edit, delete candidates  
🗳️ **Secure Voting** - One vote per person  
📊 **Results Tracking** - Real-time statistics  
💾 **Data Persistence** - Automatic saving  
🎨 **Professional UI** - Clean, formatted menus  
🌍 **Cross-Platform** - Windows, Linux, macOS  

## 🎓 Learn the System

### First Run
1. Start application
2. Go to Admin Panel
3. Add 2-3 candidates
4. Go back to Main Menu
5. Vote Now (enter voter ID, select candidate)
6. View Results

### Understanding the Data
- `data/candidates.txt` - List of candidates and vote counts
- `data/voters.txt` - Track who has voted (prevents duplicates)
- Votes are encrypted before storage

### Admin Features
- **Add Candidate** - Register new candidates
- **Edit Candidate** - Change candidate names
- **Delete Candidate** - Remove from election
- **Reset Votes** - Clear all voting data

## 📋 System Requirements

| Requirement | What You Need |
|------------|---------------|
| **OS** | Windows 10+ / Linux / macOS |
| **Compiler** | GCC (MinGW on Windows) |
| **Disk Space** | ~200 MB for build |
| **RAM** | 512 MB minimum |

## 🚀 Next Steps

1. **Choose your path:**
   - Quick start? → Run `.\run.bat`
   - Need help? → Read INSTALL_WINDOWS.md
   - Want details? → Read README.md

2. **First time?**
   - Run `.\setup_samples.bat` for sample data
   - Or add your own candidates

3. **Explore:**
   - Test all menu options
   - Try voting
   - Check the data files

## 🆘 Troubleshooting Quick Help

| Problem | Solution |
|---------|----------|
| Application won't start | Read INSTALL_WINDOWS.md |
| Build fails | Run clean.bat then build.bat |
| Cannot vote twice | This is intentional! |
| No candidates | Add them in Admin Panel |
| Lost data | Check data/ folder |

## 📞 More Help

- **Stuck on build?** → BUILD_GUIDE.md
- **Installation issues?** → INSTALL_WINDOWS.md
- **Usage questions?** → README.md
- **Quick answers?** → QUICK_REF.md
- **Project details?** → PROJECT_SUMMARY.md

## ✅ Ready to Start?

```powershell
# Windows - Just run this:
.\run.bat

# Linux/macOS - Just run this:
make run
```

---

**Version:** 1.0  
**Status:** Ready to Use  
**Documentation:** Complete  
**Support:** Full documentation included  

🗳️ **Happy Voting!**
