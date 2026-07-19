// Josiah Potthast
// Module 3 Lab: Mini Lab, SuperIntArray

#include <iostream>
#include "SuperIntArray.h"
using namespace std;

void superIntArrayDriver();
void arrayDisplayHelper(SuperIntArray nums);

int main()
{
	superIntArrayDriver();
}

void superIntArrayDriver()
{
	cout << "Creating SuperIntArray nums\n";
	SuperIntArray nums;
	for (int i = 0; i < 10; i++)
		nums.add(i * 2);
	cout << "nums:\n";
	arrayDisplayHelper(nums);

	cout << "Creating SuperIntArray copyNums by copying nums\n";
	SuperIntArray copyNums = nums;
	cout << "copyNums:\n";
	arrayDisplayHelper(copyNums);

	cout << "Adding 7 to the end of copyNums\n";
	copyNums.add(7);
	cout << "copyNums:\n";
	arrayDisplayHelper(copyNums);

	cout << "Which does not change nums\n";
	cout << "nums:\n";
	arrayDisplayHelper(nums);

	cout << "Creating SuperIntArray otherCopy by copying copyNums\n";
	SuperIntArray otherCopy;
	otherCopy = copyNums;
	cout << "otherCopy:\n";
	arrayDisplayHelper(otherCopy);

	cout << "Setting index 9 of copyNums to 7\n";
	copyNums.change(9, 7);
	cout << "copyNums:\n";
	arrayDisplayHelper(copyNums);

	cout << "Still does not modify nums\n";
	cout << "nums:\n";
	arrayDisplayHelper(nums);

	cout << "Or otherCopy\n";
	cout << "otherCopy:\n";
	arrayDisplayHelper(otherCopy);

	cout << "nums + copyNums:\n";
	arrayDisplayHelper(nums + copyNums);

	cout << "Index 9 of copyNums:\n";
	cout << copyNums[9] << "\n\n\n";

	cout << "nums + copyNums + otherCopy with the << overload:\n";
	cout << nums + copyNums + otherCopy;
}

void arrayDisplayHelper(SuperIntArray nums)
{
	cout << "|------------------------------\n";
	for (int i = 0; i < nums.getNumberOfNums(); i++)
		cout << "|Index " << i << ": " << nums.get(i) << endl;
	cout << "|------------------------------\n";
	cout << "|Array max: " << SuperIntArray::getMax(nums.getNums(), nums.getNumberOfNums()) << endl;
	cout << "|Array min: " << SuperIntArray::getMin(nums.getNums(), nums.getNumberOfNums()) << endl;
	cout << "|Array average: " << SuperIntArray::getMean(nums.getNums(), nums.getNumberOfNums()) << endl;
	cout << "|------------------------------\n\n\n";
}