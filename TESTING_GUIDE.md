# Student Attendance Management System - Testing Guide

## Test Credentials

### Academic Admin
- **ID**: admin
- **Password**: admin

### Lecturer
- **ID**: L001
- **Password**: lectpass

### Students
- **ID**: AIT2509118, **Password**: rahnah
- **ID**: S002, **Password**: pass456

## Existing Data
- **Subject**: AIT101 (Intro to Programming) - Taught by L001
- **Attendance Records**: 
  - AIT2509118 in AIT101: 1 present, 2 absent (33.33% attendance)

---

## Testing Checklist

### 1. Login System Testing
- [ ] Test Academic login (admin/admin)
- [ ] Test Lecturer login (L001/lectpass)
- [ ] Test Student login (AIT2509118/rahnah)
- [ ] Test invalid credentials
- [ ] Test exit functionality

### 2. Academic Module Testing
- [ ] **Register New Lecturer**
  - [ ] Register with valid data (e.g., L002, DrSmith, pass123)
  - [ ] Try duplicate ID (should fail)
  - [ ] Try ID with spaces (should fail)
  
- [ ] **Register New Subject**
  - [ ] Register with valid data (e.g., AIT102, Data Structures, L001)
  - [ ] Try with non-existent lecturer ID (should fail)
  - [ ] Try code with spaces (should fail)

- [ ] **View Attendance Report by Subject**
  - [ ] View AIT101 attendance
  - [ ] Verify student records are displayed

- [ ] **View Attendance Report by Lecturer**
  - [ ] View L001's subjects and attendance
  - [ ] Verify all subjects taught by lecturer are shown

- [ ] **View Student Attendance Percentage**
  - [ ] Check AIT2509118's attendance (should show ~33.33% for AIT101)
  - [ ] Check S002's attendance

- [ ] **Issue Warning for Low Attendance**
  - [ ] Issue warning for AIT2509118 (below 80%)
  - [ ] Verify warning is created

- [ ] **View Warning History**
  - [ ] View all warnings
  - [ ] Verify issued warnings appear

- [ ] **Logout**
  - [ ] Successfully logout from academic module

### 3. Lecturer Module Testing (Login as L001)
- [ ] **Register Student to Subject**
  - [ ] Register S002 to AIT101
  - [ ] Try with invalid subject (should fail)
  - [ ] Try with ID containing spaces (should fail)

- [ ] **Record Daily Attendance**
  - [ ] Record attendance for S002 in AIT101 (date: 2024-01-15, present: 1)
  - [ ] Record attendance for AIT2509118 in AIT101 (date: 2024-01-15, present: 1)
  - [ ] Try with invalid subject (should fail)

- [ ] **Update Attendance**
  - [ ] Update existing attendance record
  - [ ] Change from present to absent or vice versa
  - [ ] Verify update is successful

- [ ] **View Attendance List**
  - [ ] View all attendance for subjects taught by L001
  - [ ] Verify all records are displayed correctly

- [ ] **Logout**
  - [ ] Successfully logout from lecturer module

### 4. Student Module Testing (Login as AIT2509118)
- [ ] **View Personal Attendance**
  - [ ] View attendance across all subjects
  - [ ] Verify attendance percentage is calculated correctly

- [ ] **View Warnings**
  - [ ] View any warnings issued
  - [ ] Verify warning messages are displayed

- [ ] **Logout**
  - [ ] Successfully logout from student module

### 5. Data Persistence Testing
- [ ] **After making changes, exit program**
  - [ ] Type 'exit' to quit
  - [ ] Verify "Data saved. Goodbye!" message

- [ ] **Restart program and verify data**
  - [ ] Login and check if new lecturer exists
  - [ ] Check if new subject exists
  - [ ] Check if attendance records are preserved
  - [ ] Check if warnings are preserved

### 6. Edge Cases and Error Handling
- [ ] Test with empty inputs
- [ ] Test with very long names
- [ ] Test with special characters
- [ ] Test menu with invalid choices
- [ ] Test menu with non-numeric input

---

## Expected Results Summary

### After Complete Testing:
1. **New Lecturer**: L002 (DrSmith) should be registered
2. **New Subject**: AIT102 (Data Structures) should be registered
3. **New Attendance Records**: Multiple new records for different students
4. **Warnings**: At least one warning for AIT2509118 due to low attendance
5. **All data should persist** after program restart

---

## How to Run Tests

1. **Compile the program**:
   ```bash
   gcc main.c academic.c student.c lecturer.c file_system.c helpers.c -o program.exe
   ```

2. **Run the program**:
   ```bash
   ./program.exe
   ```

3. **Follow the testing checklist** above, marking each item as you test

4. **Document any issues** found during testing

---

## Notes
- The program uses case-insensitive string comparison for IDs and passwords
- IDs and codes cannot contain spaces
- Names can contain spaces
- Attendance percentage below 80% triggers warning eligibility
- All data is stored in text files (Students.txt, Lecturers.txt, Subjects.txt, Attendance.txt, Warnings.txt)
