#ifndef _LINE_H
#define _LINE_H

#include <iostream>
using namespace std;

// A one-dimensional array of integers
class Line {
public:
	Line();                                   // empty line
	Line(int size);                           // line of random numbers
	Line(const Line& other);                  // copy constructor
	~Line();                                  // destructor

	int getSize() const { return size; }

	const Line& operator=(const Line& other); // assignment
	int& operator[](int index);               // read and write a cell
	int operator[](int index) const;          // read a cell of a const line
	bool operator==(const Line& other) const; // same numbers?
	bool operator!=(const Line& other) const; // different numbers?
	Line& operator>>(int n);                  // circular rotation left by n

	// printing: cout << line
	friend ostream& operator<<(ostream& out, const Line& line);

private:
	int* numbers;
	int size;
};

#endif
