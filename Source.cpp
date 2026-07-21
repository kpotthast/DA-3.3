#include <iostream>
#include "Time.h"

using namespace std;

void assignmentTest();
void testTimeAddition();
void testTimeSubtraction();
void testTimeRelationalOperators();
void testTimeOutStreamOperator();
void testTimeIntegerConversion();

int main() {

    assignmentTest();
    cout << "\n===============================================\n" << endl;

    testTimeAddition();
    cout << "\n===============================================\n" << endl;

    testTimeSubtraction();
    cout << "\n===============================================\n" << endl;


    testTimeRelationalOperators();
    cout << "\n===============================================\n" << endl;


    testTimeOutStreamOperator();
    cout << "\n===============================================\n" << endl;


    testTimeIntegerConversion();
    cout << "\n===============================================\n" << endl;


    return 0;
}

void assignmentTest() {
    cout << "=== TESTING TIME ASSIGNMENT OPERATOR ===" << endl;


    Time t1(2, 5, 30, 45);
    Time t2(0, 0, 0, 0);

    cout << "Original t1: " << t1 << endl;

    cout << "Original t2: " << t2 << endl;

    cout << "-----------------------------------------------" << endl;


    t2 = t1;

    cout << "After 't2 = t1' assignment..." << endl;

    cout << "New t2 values: " << t2 << endl;


    if (t2 == t1)
    {
        cout << "\nSUCCESS" << endl;
    }
    else
    {
        cout << "\nFAILURE" << endl;
    }
}


void testTimeAddition()
{
    cout << "=== TESTING TIME ADDITION ===" << endl;

    // Create two times/force overflow roll-up
    Time t1(1, 23, 45, 50);
    Time t2(0, 1, 20, 20);

    Time result = t1 + t2;

    cout << "Result: " << result << endl;
}


void testTimeSubtraction() {
    cout << "=== TESTING TIME SUBTRACTION ===" << endl;

    // Force a borrow roll-down
    Time t1(1, 0, 5, 10);
    Time t2(0, 2, 10, 30);

    Time result = t1 - t2;

    cout << "Result: " << result << endl;
}

void testTimeRelationalOperators() {
    cout << "=== TESTING TIME RELATIONAL OPERATORS ===" << endl;

    Time t1(1, 12, 30, 0);
    Time t2(1, 12, 30, 0);
    Time t3(2, 0, 0, 0);

    cout << "Comparing t1 and t2 (Expecting Equal):" << endl;
    if (t1 == t2)
        cout << " -> t1 is equal to t2" << endl;
    if (t1 <= t2)
        cout << " -> t1 is less than or equal to t2" << endl;

    cout << "\nComparing t1 and t3 (Expecting t1 < t3):" << endl;
    if (t1 < t3)
        cout << " -> t1 is strictly less than t3" << endl;
    if (t3 > t1)
        cout << " -> t3 is strictly greater than t1" << endl;
    if (t1 != t3)
        cout << " -> t1 is not equal to t3" << endl;
}

void testTimeOutStreamOperator()
{
    cout << "=== TESTING TIME STREAM INSERTION OPERATOR (<<) ===" << endl;

    Time t1(4, 15, 8, 22);


    cout << "The current recorded time is: " << t1 << endl;
}

void testTimeIntegerConversion()
{
    cout << "=== TESTING TIME TO INT CONVERSION OPERATOR ===" << endl;

    Time t1(0, 2, 15);

    int totalSeconds = t1;

    cout << "Time object values: " << t1 << endl;
    cout << "Converted to total seconds: " << totalSeconds << " seconds" << endl;
}