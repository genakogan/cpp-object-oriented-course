#ifndef _MATRIX_H
#define _MATRIX_H

#include "Line.h"

// A two-dimensional array (matrix) of integers: an array of rows (Line objects)
class Matrix {
public:
	Matrix();                                     // empty matrix
	Matrix(int size);                             // size x size
	Matrix(int rows, int cols);                   // rows x cols (added for 4x5)
	Matrix(const Matrix& other);                  // copy constructor
	~Matrix();                                    // destructor

	int getRows() const { return size; }
	int getCols() const;

	Line& operator[](int index);                  // access to a row
	const Line& operator[](int index) const;      // the same for a const matrix
	Matrix& operator++();                         // prefix: new row before the first
	Matrix operator++(int);                       // postfix: new row after the last
	Matrix& operator^(int n);                     // circular shift up by n rows
	Matrix& operator>>(int n);                    // circular shift left by n columns
	Matrix& operator!();                          // swap rows and columns
	const Matrix& operator=(const Matrix& other); // assignment
	Matrix operator*(const Matrix& other) const;  // multiplication

	// printing: cout << matrix
	friend ostream& operator<<(ostream& out, const Matrix& matrix);

private:
	void freeLines();                             // frees all the rows

	Line** lines;
	int size;                                     // number of rows
};

#endif
