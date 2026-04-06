#include <iostream>
#include "undergrad.h"
using namespace std;

int main() {
    cout << "=== Testing Default Constructor ===" << endl;
    Undergrad u1;
    u1.print();
    cout << endl;

    cout << "=== Testing Constructor with year and term ===" << endl;
    Undergrad u2(2, 'B');
    u2.print();
    cout << endl;

    cout << "=== Testing Constructor with Student/Person info ===" << endl;
    Undergrad u3("Alice", 20777777, 2025, 3, 'A');
    u3.print();
    cout << endl;

    cout << "=== Testing Constructor with date of birth ===" << endl;
    Undergrad u4("Bob", 20888888, 2026, 15, 6, 2003, 4, 'B');
    u4.print();
    cout << "Age at convocation: " << u4.age_at_convocation() << endl;
    cout << endl;

    cout << "=== Testing getter/setter functions ===" << endl;
    cout << "Current year: " << u4.get_year() << endl;
    cout << "Current term: " << u4.get_term() << endl;

    u4.set_year(2);
    u4.set_term('A');
    cout << "After setting year to 2 and term to A:" << endl;
    cout << "New year: " << u4.get_year() << endl;
    cout << "New term: " << u4.get_term() << endl;
    cout << endl;

    cout << "=== Testing status determination ===" << endl;
    Status s = u4.get_status();
    cout << "Status: ";
    if (s == PASS) {
        cout << "PASS" << endl;
    } else if (s == FAIL) {
        cout << "FAIL" << endl;
    } else {
        cout << "UNDECIDED" << endl;
    }

    return 0;
}