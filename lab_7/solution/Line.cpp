#include "Line.h"
#include <cstdlib>
#include <iomanip>

// Default constructor: an empty line
Line::Line() : numbers(nullptr), size(0)
{
}

// Creates a line of the given size and fills it with random numbers 0-9
Line::Line(int size)
{
	if (size > 0) {
		this->size = size;
		numbers = new int[size];
		for (int i = 0; i < size; i++)
			numbers[i] = rand() % 10;
	}
	else {
		this->size = 0;
		numbers = nullptr;
	}
}

// Copy constructor: a deep copy (a new array with the same numbers)
Line::Line(const Line& other)
{
	size = other.size;
	if (size > 0) {
		numbers = new int[size];
		for (int i = 0; i < size; i++)
			numbers[i] = other.numbers[i];
	}
	else
		numbers = nullptr;
}

// Destructor: frees the array
Line::~Line()
{
	delete[] numbers;
}

// Assignment operator
const Line& Line::operator=(const Line& other)
{
	if (this != &other) {
		delete[] numbers;                    // 1. free the old array
		size = other.size;                   // 2. copy the size
		if (size > 0) {
			numbers = new int[size];         // 3. new array
			for (int i = 0; i < size; i++)   // 4. copy the numbers
				numbers[i] = other.numbers[i];
		}
		else
			numbers = nullptr;
	}
	return *this;                            // 5. for a = b = c
}

// Access to a cell - returns a reference, so we can also change it: line[2] = 5;
int& Line::operator[](int index)
{
	if (index < 0 || index >= size) {
		cout << "Line: index " << index << " is out of range" << endl;
		exit(1);
	}
	return numbers[index];
}

// The same for a const line - read only
int Line::operator[](int index) const
{
	if (index < 0 || index >= size) {
		cout << "Line: index " << index << " is out of range" << endl;
		exit(1);
	}
	return numbers[index];
}

// Two lines are equal if they have the same size and the same numbers
bool Line::operator==(const Line& other) const
{
	if (size != other.size)
		return false;
	for (int i = 0; i < size; i++)
		if (numbers[i] != other.numbers[i])
			return false;
	return true;
}

bool Line::operator!=(const Line& other) const
{
	return !(*this == other);                // the opposite of ==
}

// Circular rotation left by n places: {1,2,3,4,5} >> 2  ->  {3,4,5,1,2}
Line& Line::operator>>(int n)
{
	if (size == 0)
		return *this;
	n = n % size;                            // rotating by size changes nothing
	if (n < 0)
		n = n + size;
	int* temp = new int[size];
	for (int i = 0; i < size; i++)
		temp[i] = numbers[(i + n) % size];   // the new cell i gets old cell i + n
	delete[] numbers;
	numbers = temp;
	return *this;
}

// Printing: cout << line
ostream& operator<<(ostream& out, const Line& line)
{
	for (int i = 0; i < line.size; i++)
		out << setw(4) << line.numbers[i];
	return out;
}
