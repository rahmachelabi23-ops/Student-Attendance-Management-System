# Student Attendance Management System
**Final Project - C Programming**

---

## 📋 Project Overview

This is a complete Student Attendance Management System implemented in C, featuring:
- Multi-user authentication (Academic Admin, Lecturer, Student)
- Attendance tracking and reporting
- Automatic warning system for low attendance (<80%)
- File-based data persistence

---

## 🚀 How to Run the Program

### **Method 1: Using RUN.bat (Recommended)**
1. Double-click `RUN.bat`
2. The program will start immediately

### **Method 2: Using Command Line**
1. Open Command Prompt or PowerShell in this folder
2. Type: `.\attendance_system.exe`
3. Press Enter

### **Method 3: Direct Execution**
1. Double-click `attendance_system.exe`

---

## 🔑 Test Credentials

### Academic Administrator
- **Username:** admin
- **Password:** admin
- **Capabilities:**
  - Register new lecturers and subjects
  - View attendance reports by subject or lecturer
  - View student attendance percentages
  - Issue warnings for low attendance
  - View warning history

### Lecturer
- **Username:** L001
- **Password:** lectpass
- **Capabilities:**
  - Register students to subjects
  - Record daily attendance
  - Update attendance records
  - View attendance lists for assigned subjects

### Students
- **Student 1:** Username: `AIT2509118` | Password: `rahnah`
- **Student 2:** Username: `S002` | Password: `pass456`
- **Capabilities:**
  - View personal attendance percentages
  - View warnings received

---

## 📊 Sample Data Included

The system comes with pre-loaded test data:

### Students
- AIT2509118 (Rahnah)
- S002 (Student 2)

### Lecturer
- L001 (Lecturer One)

### Subject
- AIT101 (Introduction to Programming) - Taught by L001

### Attendance Records
- Student AIT2509118 has 3 attendance records in AIT101:
  - 2023-10-01: Present
  - 2023-10-02: Absent
  - 2023-10-03: Absent
  - **Current Attendance: 33.33% (Below 80% threshold)**

---

## 🧪 Testing the System

### Test 1: View Student Attendance (Academic Admin)
1. Login as: `admin` / `admin`
2. Choose option: `5` (View Student Attendance Percentage)
3. Enter Student ID: `AIT2509118`
4. **Expected Result:** Shows "Subject AIT101: 33.33% (1/3)"

### Test 2: Issue Warning for Low Attendance
1. While logged in as admin
2. Choose option: `6` (Issue Warning for Low Attendance)
3. Enter Student ID: `AIT2509118`
4. **Expected Result:** System automatically detects attendance below 80% and issues warning

### Test 3: View Warning History
1. While logged in as admin
2. Choose option: `7` (View Warning History)
3. **Expected Result:** Shows all warnings issued, including the one for AIT2509118

### Test 4: Student View (Student Perspective)
1. Logout (option `0`)
2. Login as: `AIT2509118` / `rahnah`
3. Choose option: `1` (View Attendance Percentage)
4. **Expected Result:** Shows attendance with automatic warning for subjects below 80%
5. Choose option: `2` (View Warnings)
6. **Expected Result:** Shows all warnings issued to this student

### Test 5: Add New Attendance (Lecturer)
1. Logout and login as: `L001` / `lectpass`
2. Choose option: `2` (Record Daily Attendance)
3. Enter:
   - Student ID: `AIT2509118`
   - Subject Code: `AIT101`
   - Date: `2024-01-15` (format: YYYY-MM-DD)
   - Present: `1` (for present) or `0` (for absent)
4. **Expected Result:** Attendance recorded successfully

---

## 📁 Project Structure

### Source Code Files
- `main.c` - Main program entry point and login system
- `academic.c` - Academic administrator module
- `lecturer.c` - Lecturer module
- `student.c` - Student module
- `file_system.c` - File I/O operations for data persistence
- `helpers.c` - Helper functions (string operations, input handling)
- `structures.h` - Data structure definitions
- `helpers.h` - Helper function declarations

### Data Files
- `Students.txt` - Student records
- `Lecturers.txt` - Lecturer records
- `Subjects.txt` - Subject records
- `Attendance.txt` - Attendance records
- `Warnings.txt` - Warning records

### Executable
- `attendance_system.exe` - Compiled program

### Documentation
- `README.md` - This file
- `HOW_TO_ADD_ATTENDANCE_AND_WARNINGS.md` - Detailed usage guide
- `TESTING_GUIDE.md` - Comprehensive testing documentation

---

## 🔧 Compilation Instructions

If you need to recompile the program:

```bash
gcc main.c academic.c student.c lecturer.c file_system.c helpers.c -o attendance_system.exe
```

---

## ✨ Key Features

1. **Multi-Role Authentication System**
   - Secure login for three user types
   - Role-based access control

2. **Attendance Management**
   - Record daily attendance
   - Update existing records
   - View attendance by subject or lecturer

3. **Reporting System**
   - Student attendance percentages
   - Attendance reports by subject
   - Attendance reports by lecturer

4. **Automatic Warning System**
   - Detects attendance below 80%
   - Issues warnings automatically
   - Maintains warning history
   - Students can view their warnings

5. **Data Persistence**
   - All data saved to text files
   - Automatic loading on startup
   - Automatic saving on exit

---

## 📝 Notes

- The system uses text files for data storage (no database required)
- All data is automatically saved when you exit the program (type 'exit' or logout)
- The warning threshold is set at 80% attendance
- Date format for attendance: YYYY-MM-DD
- IDs and codes cannot contain spaces

---

## 🎓 Academic Information

**Course:** C Programming
**Project Type:** Final Project
**Features:** Complete attendance management system with multi-user support

---

## ✅ System Status

- ✅ All features implemented and tested
- ✅ No compilation errors
- ✅ All modules working correctly
- ✅ Data persistence functional
- ✅ Warning system operational
- ✅ Ready for evaluation

---

**For detailed usage instructions, please refer to `HOW_TO_ADD_ATTENDANCE_AND_WARNINGS.md`**
