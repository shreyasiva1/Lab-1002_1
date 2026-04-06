//*********************************************
// Student Name: Shreya Sivagnanasegaram
// Student Number: 21207791
//
// BME121 Lab: 10 Task: 2
//
// Filename: undergrad.cpp
// Date submitted: Tuesday, December 2nd, 2025
//
// I hereby declare that this code, submitted
// for credit for the course BME121, is a product
// of my own efforts. This coded solution has
// not been plagiarized from other sources and
// as not been knowingly plagiarized by others.
//*********************************************

#include "undergrad.h"
#include <iostream>
using namespace std;

// Default constructor
Undergrad::Undergrad() : Student(), year(1), term('A'), status(UNDECIDED) {
  for (int i = 0; i < NUM_COURSES; i++) {
    grades[i] = 0;
  }
}

// Constructor with arguments for current year and term
Undergrad::Undergrad(const int newyear, const char newterm)
    : Student(), year(newyear), term(newterm), status(UNDECIDED) {
  for (int i = 0; i < NUM_COURSES; i++) {
    grades[i] = 0;
  }
  // Call enter_grades to prompt user
  enter_grades();
  // Determine status based on grades
  determine_status();
}

// Constructor with arguments for Student, Person and current year, term
Undergrad::Undergrad(const string &name, const int id, const int gradyear,
                     const int newyear, const char newterm)
    : Student(name, id, gradyear), year(newyear), term(newterm),
      status(UNDECIDED) {
  for (int i = 0; i < NUM_COURSES; i++) {
    grades[i] = 0;
  }
}

// Constructor with arguments for Student, Person, dateofbirth, and current year, term
Undergrad::Undergrad(const string &name, const int id, const int gradyear,
                     const int day, const int month, const int birthyear,
                     const int newyear, const char newterm)
    : Student(name, id, gradyear, day, month, birthyear), year(newyear),
      term(newterm), status(UNDECIDED) {
  for (int i = 0; i < NUM_COURSES; i++) {
    grades[i] = 0;
  }
}

// Destructor
Undergrad::~Undergrad() {}

// enter_grades - prompts user for each grade and stores in grades array
void Undergrad::enter_grades() {
  cout << "Enter " << NUM_COURSES << " grades: ";
  for (int i = 0; i < NUM_COURSES; i++) {
    cin >> grades[i];
  }
}

// print_grades - outputs all grades in the array
void Undergrad::print_grades() const {
  cout << "Grades are: ";
  for (int i = 0; i < NUM_COURSES; i++) {
    cout << grades[i];
    if (i < NUM_COURSES - 1) {
      cout << " ";
    }
  }
  cout << endl;
}

// print - prints all undergrad data including parent class data
void Undergrad::print() const {
  cout << "*** Student Information ***" << endl;
  Student::print(); // Call parent class print (already prints grad year)
  print_grades();

  // Print status
  if (status == PASS) {
    cout << "Student passed" << endl;
  } else if (status == FAIL) {
    cout << "Student failed" << endl;
  } else {
    cout << "Student status undecided." << endl;
  }

  // Print term
  cout << "Term: " << year << term << endl;
}

// determine_status - calculates average and sets status
void Undergrad::determine_status() {
  const int PASSMARK = 50;
  double sum = 0;

  for (int i = 0; i < NUM_COURSES; i++) {
    sum += grades[i];
  }

  double average = sum / NUM_COURSES;

  if (average > PASSMARK) {
    status = PASS;
  } else {
    status = FAIL;
  }
}

// Accessor functions
int Undergrad::get_year() const { return year; }

char Undergrad::get_term() const { return term; }

Status Undergrad::get_status() const { return status; }

// Mutator functions
void Undergrad::set_year(const int newyear) { year = newyear; }

void Undergrad::set_term(const char newterm) { term = newterm; }

// age_at_convocation - calculates age on May 15 of current year
int Undergrad::age_at_convocation() const {
  Date birthdate = get_dateofbirth();

  int birth_year = birthdate.get_year();
  int birth_month = birthdate.get_month();
  int birth_day = birthdate.get_day();

  // Convocation is May 15 each year
  const int CONVOCATION_MONTH = 5;
  const int CONVOCATION_DAY = 15;

  // Calculate age in years
  int age = year - birth_year;

  // If birthday hasn't occurred yet by May 15, subtract 1
  if (birth_month > CONVOCATION_MONTH ||
      (birth_month == CONVOCATION_MONTH && birth_day > CONVOCATION_DAY)) {
    age--;
  }

  return age;
}