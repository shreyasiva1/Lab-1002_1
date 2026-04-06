//*********************************************
// Student Name: Shreya Sivagnanasegaram
// Student Number: 21207791
//
// BME121 Lab: 10 Task: 2
//
// Filename: undergrad.h
// Date submitted: Tuesday, December 2nd, 2025
//
// I hereby declare that this code, submitted
// for credit for the course BME121, is a product
// of my own efforts. This coded solution has
// not been plagiarized from other sources and
// as not been knowingly plagiarized by others.
//*********************************************

#ifndef UNDERGRAD_H
#define UNDERGRAD_H

#include "student.h"

const int NUM_COURSES = 5;

enum Status { PASS, FAIL, UNDECIDED };

class Undergrad : public Student {
public:
    // Default constructor
    Undergrad();

    // Constructor with arguments for current year and term
    Undergrad(const int year, const char term);

    // Constructor with arguments for Student, Person and current year, term
    Undergrad(const string &name, const int id, const int gradyear,
              const int year, const char term);

    // Constructor with arguments for Student, Person, dateofbirth, and current year, term
    Undergrad(const string &name, const int id, const int gradyear,
              const int day, const int month, const int birthyear,
              const int year, const char term);

    // Destructor
    ~Undergrad();

    // enter_grades - prompts user for grades and stores them
    void enter_grades();

    // print_grades - outputs all grades
    void print_grades() const;

    // print - prints all student information including parent class data
    void print() const;

    // determine_status - calculates status based on average grade
    void determine_status();

    // Accessor functions
    int get_year() const;
    char get_term() const;
    Status get_status() const;

    // Mutator functions
    void set_year(const int year);
    void set_term(const char term);

    // age_at_convocation - calculates age on May 15 of current year
    int age_at_convocation() const;

private:
    int grades[NUM_COURSES]; // array of 5 grades
    Status status;           // PASS, FAIL, or UNDECIDED
    int year;                // current year (1, 2, 3, or 4)
    char term;               // current term (A or B)
};

#endif