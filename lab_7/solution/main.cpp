#include "Line.h"
#include "Matrix.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(nullptr));                    // different random numbers in every run

	// 1. A 4x5 matrix
	Matrix matrix(4, 5);
	cout << "1. Matrix 4x5:" << endl << matrix << endl;

	// 2. The third row, and the value in row 3, column 4
	cout << "2. Third row:" << matrix[2] << endl;
	cout << "   Value at row 3, column 4: " << matrix[3][4] << endl << endl;

	// 3. A copy of the matrix, then a change in the original
	Matrix copy(matrix);
	matrix[3][4] = 100;
	cout << "3. Matrix after matrix[3][4] = 100:" << endl << matrix;
	cout << "   Copy (not changed):" << endl << copy;
	cout << "   Row 3: matrix != copy? " << (matrix[3] != copy[3] ? "yes" : "no") << endl;
	cout << "   Row 0: matrix == copy? " << (matrix[0] == copy[0] ? "yes" : "no") << endl << endl;

	// 4. One row at the end of the matrix, two rows at the start of the copy
	matrix++;
	++copy;
	++copy;
	cout << "4. Matrix with a new last row:" << endl << matrix;
	cout << "   Copy with two new first rows:" << endl << copy << endl;

	// 5. Matrix: shift up by 3 rows. Copy: shift left by 3 columns
	matrix ^ 3;
	copy >> 3;
	cout << "5. Matrix shifted up by 3 rows:" << endl << matrix;
	cout << "   Copy shifted left by 3 columns:" << endl << copy << endl;

	// 6. A new 3x4 matrix and a copy of it (with operator=)
	Matrix a(3, 4);
	Matrix b;
	b = a;
	cout << "6. Matrix a (3x4):" << endl << a;
	cout << "   b = a:" << endl << b << endl;

	// 7. Swap rows and columns in the copy
	!b;
	cout << "7. b after !b (4x3):" << endl << b << endl;

	// 8. Multiplication: (3x4) * (4x3) = 3x3
	Matrix product = a * b;
	cout << "8. a * b (3x3):" << endl << product;

	return 0;                                // all memory is freed by the destructors
}
