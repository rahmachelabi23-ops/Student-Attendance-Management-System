# How to Add Attendance and Warnings

## IMPORTANT: You MUST use the FIXED program!

The old program has bugs that corrupt data. Always use: `attendance_system.exe`

---

## Method 1: Add Attendance Records (Using Lecturer Module)

### Step 1: Login as Lecturer
- Run: `attendance_system.exe` (or double-click `RUN_FIXED_PROGRAM.bat`)
- Enter ID: `L001`
- Enter Password: `lectpass`

### Step 2: Record Daily Attendance (Option 2)
1. Choose: `2` (Record Daily Attendance)
2. Enter Student ID: `AIT2509118` (or `S002`)
3. Enter Subject Code: `AIT101`
4. Enter Date: `2024-01-15` (format: YYYY-MM-DD)
5. Present (1) or Absent (0): `1` (for present) or `0` (for absent)
6. Press Enter

### Step 3: Add More Records
- Repeat Step 2 for different dates or students
- Example dates: 2024-01-16, 2024-01-17, etc.

### Step 4: Logout
- Choose: `0` (Logout)

---

## Method 2: Add Warnings (Using Academic Module)

### Step 1: Login as Academic Admin
- Run: `attendance_system.exe`
- Enter ID: `admin`
- Enter Password: `admin`

### Step 2: Issue Warning for Low Attendance (Option 6)
1. Choose: `6` (Issue Warning for Low Attendance)
2. Enter Student ID: `AIT2509118`
3. The system will:
   - Check all subjects for this student
   - Calculate attendance percentage
   - Automatically issue warnings for subjects below 80%
   - Show confirmation message

### Step 3: View Warnings (Option 7)
1. Choose: `7` (View Warning History)
2. You'll see all warnings that have been issued

### Step 4: Logout
- Choose: `0` (Logout)

---

## Method 3: Manually Edit Data Files (Advanced)

### Edit Attendance.txt
Format: `StudentID,SubjectCode,Date,IsPresent`
- IsPresent: 1 = Present, 0 = Absent

Example:
```
AIT2509118,AIT101,2024-01-15,1
AIT2509118,AIT101,2024-01-16,0
S002,AIT101,2024-01-15,1
```

**IMPORTANT:** 
- NO spaces after commas
- Date format: YYYY-MM-DD
- Save and close the file BEFORE running the program

### Edit Warnings.txt
Format: `StudentID,SubjectCode,Message`

Example:
```
AIT2509118,AIT101,Warning: Student AIT2509118 has 33.33% attendance in AIT101 - below 80%.
```

---

## Complete Example Workflow

### Scenario: Add attendance for a new week

1. **Login as Lecturer (L001/lectpass)**

2. **Add Monday attendance:**
   - Option 2
   - Student: AIT2509118
   - Subject: AIT101
   - Date: 2024-01-22
   - Present: 1

3. **Add Tuesday attendance:**
   - Option 2
   - Student: AIT2509118
   - Subject: AIT101
   - Date: 2024-01-23
   - Present: 0

4. **Add Wednesday attendance:**
   - Option 2
   - Student: AIT2509118
   - Subject: AIT101
   - Date: 2024-01-24
   - Present: 1

5. **Logout (Option 0)**

6. **Login as Admin (admin/admin)**

7. **Check student attendance:**
   - Option 5
   - Student: AIT2509118
   - View percentage

8. **Issue warning if needed:**
   - Option 6
   - Student: AIT2509118
   - System automatically issues warnings for <80%

9. **Logout (Option 0)**

10. **Login as Student (AIT2509118/rahnah)**

11. **View your attendance:**
    - Option 1
    - See all subjects with percentages and warnings

12. **View warnings:**
    - Option 2
    - See all warnings issued to you

---

## Troubleshooting

### Problem: "No attendance records found"
**Solution:** 
- Make sure you're using `attendance_system.exe` (the fixed version)
- Check that Attendance.txt has correct format (no extra spaces)
- Restart the program after editing files

### Problem: Attendance data gets corrupted
**Solution:**
- STOP using the old program.exe
- Always use `attendance_system.exe`
- The old program has a bug that corrupts data when saving

### Problem: Can't add attendance
**Solution:**
- Make sure you're logged in as Lecturer (not Student or Admin)
- Verify the subject code exists (AIT101)
- Verify the lecturer is assigned to that subject

---

## Quick Reference

### Test Credentials:
- **Academic Admin:** admin / admin
- **Lecturer:** L001 / lectpass  
- **Student 1:** AIT2509118 / rahnah
- **Student 2:** S002 / pass456

### Existing Data:
- **Subject:** AIT101 (Intro to Programming) - Taught by L001
- **Current Attendance:** AIT2509118 has 3 records (1 present, 2 absent = 33.33%)

### Who Can Do What:
- **Lecturer:** Add/update attendance, register students to subjects
- **Academic Admin:** View reports, issue warnings, register lecturers/subjects
- **Student:** View own attendance and warnings (read-only)
