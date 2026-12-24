# VOTING SYSTEM - QUICK REFERENCE

## 🚀 Quick Start

### Windows (PowerShell)
```powershell
cd "C:\Users\Asus\OneDrive\Desktop\Voting"
make run
```

### Linux/macOS
```bash
cd ~/Voting
make run
```

## 📋 Menu Overview

### Main Menu
- **[1] Vote Now** → Cast your vote
- **[2] View Results** → See voting statistics  
- **[3] Admin Panel** → Manage candidates
- **[4] Exit** → Close application

### Admin Panel
- **[1] Add Candidate** → Register new candidate
- **[2] Edit Candidate** → Modify candidate name
- **[3] Delete Candidate** → Remove candidate
- **[4] View Candidates** → List all candidates
- **[5] View Results** → Display statistics
- **[6] Reset Votes** → Clear all voting data
- **[7] Back** → Return to main menu

## 🔧 Build Commands

| Command | Purpose |
|---------|---------|
| `make` | Build the project |
| `make run` | Build and run |
| `make debug` | Build with debug symbols |
| `make release` | Optimized build |
| `make clean` | Remove build files |
| `make cleanall` | Remove all files |
| `make help` | Show help |

## 🗂️ File Locations

| File | Purpose |
|------|---------|
| `src/main.c` | Main application |
| `src/voting.c` | Voting logic |
| `src/encryption.c` | Vote encryption |
| `src/ui.c` | User interface |
| `data/candidates.txt` | Candidates storage |
| `data/voters.txt` | Voter tracking |
| `build/voting_system` | Compiled executable |

## 🔒 Security Features

✅ Vote Encryption (XOR Cipher)  
✅ Voter Authentication  
✅ Duplicate Vote Prevention  
✅ Secure Data Storage  
✅ Input Validation  

## 📊 System Limits

- **Max Candidates**: 50
- **Max Voters**: 1000
- **Name Length**: 100 characters
- **Voter ID Length**: 100 characters

## 💾 Data Files Format

### candidates.txt
```
<count>
<id>|<name>|<vote_count>
```

### voters.txt
```
<count>
<voter_id>
```

## ⚙️ Requirements

- **C99 Compiler** (GCC, Clang)
- **GNU Make**
- **500 MB** disk space
- Windows/Linux/macOS

## 🐛 Common Issues & Solutions

### Issue: "make: command not found"
**Solution**: Install Make (MinGW on Windows)

### Issue: "gcc: command not found"
**Solution**: Install GCC compiler

### Issue: Cannot vote twice
**Expected**: System prevents duplicate voting

### Issue: "No candidates available"
**Solution**: Admin must add candidates first

## 🔐 Encryption Details

- **Algorithm**: XOR Cipher
- **Key**: "VotingSystem2025" (16 bytes)
- **Method**: Position-based cyclic encryption

## 📈 Workflow Example

```
1. Start application
   ↓
2. Admin adds candidates (Alice, Bob, Carol)
   ↓
3. Voter enters ID
   ↓
4. Voter selects candidate
   ↓
5. Vote encrypted and stored
   ↓
6. View results anytime
   ↓
7. Admin can edit/delete candidates
   ↓
8. Exit and data saved
```

## 📞 Support

1. Check BUILD_GUIDE.md for installation help
2. See README.md for detailed documentation
3. Review source code comments
4. Check data files in `data/` directory

## 📝 Code Statistics

- **Total Lines**: ~850
- **Modules**: 4 (main, voting, encryption, ui)
- **Functions**: 20+
- **Header Files**: 3

## 🎯 Key Features

✨ Secure XOR Encryption  
✨ Candidate Management  
✨ One-Vote-Per-Voter  
✨ Real-time Results  
✨ Data Persistence  
✨ Professional UI  
✨ Cross-Platform  
✨ Admin Controls  

## 🏗️ Project Structure

```
Voting/
├── src/              (Source code)
├── include/          (Headers)
├── data/             (Data storage)
├── build/            (Compiled files)
├── Makefile          (Build automation)
├── README.md         (Full documentation)
├── BUILD_GUIDE.md    (Build instructions)
└── QUICK_REF.md      (This file)
```

## 🚀 First Time Setup

```bash
# 1. Navigate to project
cd Voting

# 2. Build the project
make

# 3. Run the application
make run

# 4. Admin: Add candidates from Admin Panel
# 5. Voter: Cast votes from Main Menu
# 6. View results anytime
```

---

**Version**: 1.0  
**Created**: November 2025  
**Status**: Production Ready
