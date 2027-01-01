// Private Multiple Inheritance — Task 2/3
// University Fee Management System
// 20 Marks
//  Mixed OOP Challenge

// Class 1: Student
// Data Members (Private):
// - studentName
// - rollNo
// Requirements:
// 1. Parameterized constructor use karo.
// 2. Constructor Initializer List use karni hai.
// 3. showStudent() display function banao.
// 4. getStudentName() aur getRollNo() getters banao.
// Class 2: Fee
// Data Members (Private):
// - totalFee
// - paidFee
// Requirements:
// 1. Parameterized constructor use karo.
// 2. Constructor Initializer List use karni hai.
// 3. showFee() display function banao.
// 4. getRemainingFee() function banao.
// Class 3: ScholarshipStudent
// Inheritance structure:
// class ScholarshipStudent : private Student, private Fee {


// Private Data Members:

// - scholarshipAmount

// Requirements:
// 1. Constructor mein Student aur Fee ke constructors call karo.
// 2. showScholarshipStudent() function banao.
// 3. Is function mein showStudent() aur showFee() call karo.
// 4. Scholarship amount display karo.
// 5. Remaining fee calculate karke display karo.
// Expected Output
// Student Name: Junaid
// Roll No: 33
// Total Fee: 150000
// Paid Fee: 100000
// Scholarship Amount: 20000
// Remaining Fee: 30000


// Additional OOP Requirements
// Inhein bhi implement karna hai:
// 6. setScholarshipAmount() setter banao.
// 7. getScholarshipAmount() getter banao.
// 8. const member function use karo.
// 9. Destructor har class mein banao aur message print karwao.
// 10. main() mein sirf ScholarshipStudent ka object create karo.
// 11. main() mein sirf showScholarshipStudent() call karo.
// Marks distribution
// Concept	Marks
// Three classes and private members	3
// Private Multiple Inheritance	3
// Constructors + Initializer List	4
// Getters and Setters	2
// Const member function	2
// Destructors	2
// Fee calculation and output	2
// Main function and code structure	2
// Total	20
// Revision concepts included
// Constructors
// Initializer List
// Getters / Setters
// Const Functions
// Destructors
// Multiple Inheritance