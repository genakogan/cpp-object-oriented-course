#include "Matrix.h"
#include <cstdlib>

// Default constructor: an empty matrix
Matrix::Matrix() : lines(nullptr), size(0)
{
}

// size x size matrix - calls the rows x cols constructor
Matrix::Matrix(int size) : Matrix(size, size)
{
}

// rows x cols matrix of random numbers
Matrix::Matrix(int rows, int cols)
{
	if (rows > 0) {
		size = rows;
		lines = new Line*[size];             // array of pointers to rows
		for (int i = 0; i < size; i++)
			lines[i] = new Line(cols);       // every row is a new Line
	}
	else {
		size = 0;
		lines = nullptr;
	}
}

// Copy constructor: a deep copy of every row
Matrix::Matrix(const Matrix& other)
{
	size = other.size;
	if (size > 0) {
		lines = new Line*[size];
		for (int i = 0; i < size; i++)
			lines[i] = new Line(*other.lines[i]);   // Line copy constructor
	}
	else
		lines = nullptr;
}

// Destructor
Matrix::~Matrix()
{
	freeLines();
}

// Frees every row, and then the array of pointers
void Matrix::freeLines()
{
	for (int i = 0; i < size; i++)
		delete lines[i];
	delete[] lines;
	lines = nullptr;
	size = 0;
}

// Number of columns = the size of a row
int Matrix::getCols() const
{
	if (size == 0)
		return 0;
	return lines[0]->getSize();
}

// Access to a row: matrix[i] is a Line, so matrix[i][j] is a cell
Line& Matrix::operator[](int index)
{
	if (index < 0 || index >= size) {
		cout << "Matrix: row " << index << " is out of range" << endl;
		exit(1);
	}
	return *lines[index];
}

const Line& Matrix::operator[](int index) const
{
	if (index < 0 || index >= size) {
		cout << "Matrix: row " << index << " is out of range" << endl;
		exit(1);
	}
	return *lines[index];
}

// Prefix ++: adds a new row BEFORE the first row, returns the changed matrix
Matrix& Matrix::operator++()
{
	Line** newLines = new Line*[size + 1];
	newLines[0] = new Line(getCols());       // the new row is first
	for (int i = 0; i < size; i++)
		newLines[i + 1] = lines[i];          // move the old rows (pointers only)
	delete[] lines;                          // delete the old array, not the rows
	lines = newLines;
	size++;
	return *this;
}

// Postfix ++: adds a new row AFTER the last row, returns the matrix as it was before
Matrix Matrix::operator++(int)
{
	Matrix old(*this);                       // a copy of the matrix before the change
	Line** newLines = new Line*[size + 1];
	for (int i = 0; i < size; i++)
		newLines[i] = lines[i];
	newLines[size] = new Line(getCols());    // the new row is last
	delete[] lines;
	lines = newLines;
	size++;
	return old;
}

// Circular shift up by n rows: row i gets the old row i + n
Matrix& Matrix::operator^(int n)
{
	if (size == 0)
		return *this;
	n = n % size;
	if (n < 0)
		n = n + size;
	Line** newLines = new Line*[size];
	for (int i = 0; i < size; i++)
		newLines[i] = lines[(i + n) % size];  // only the pointers move
	delete[] lines;
	lines = newLines;
	return *this;
}

// Circular shift left by n columns: rotate every row with Line's operator>>
Matrix& Matrix::operator>>(int n)
{
	for (int i = 0; i < size; i++)
		*lines[i] >> n;
	return *this;
}

// Swap rows and columns (transpose): rows x cols  ->  cols x rows
Matrix& Matrix::operator!()
{
	int rows = size;
	int cols = getCols();
	if (rows == 0 || cols == 0)
		return *this;
	Line** newLines = new Line*[cols];
	for (int j = 0; j < cols; j++) {
		newLines[j] = new Line(rows);
		for (int i = 0; i < rows; i++)
			(*newLines[j])[i] = (*lines[i])[j];   // new [j][i] = old [i][j]
	}
	freeLines();                              // free the old rows
	lines = newLines;
	size = cols;
	return *this;
}

// Assignment operator
const Matrix& Matrix::operator=(const Matrix& other)
{
	if (this != &other) {
		freeLines();                          // 1. free the old rows
		size = other.size;                    // 2. copy every row
		if (size > 0) {
			lines = new Line*[size];
			for (int i = 0; i < size; i++)
				lines[i] = new Line(*other.lines[i]);
		}
	}
	return *this;                             // 3. for a = b = c
}

// Multiplication: (rows x k) * (k x cols) = (rows x cols)
Matrix Matrix::operator*(const Matrix& other) const
{
	if (getCols() != other.getRows()) {
		cout << "Matrix: cannot multiply, wrong sizes" << endl;
		return Matrix();
	}
	Matrix result(size, other.getCols());
	for (int i = 0; i < size; i++)
		for (int j = 0; j < other.getCols(); j++) {
			int sum = 0;
			for (int k = 0; k < getCols(); k++)
				sum += (*this)[i][k] * other[k][j];
			result[i][j] = sum;
		}
	return result;
}

// Printing: every row in its own line
ostream& operator<<(ostream& out, const Matrix& matrix)
{
	for (int i = 0; i < matrix.size; i++)
		out << *matrix.lines[i] << endl;
	return out;
}
