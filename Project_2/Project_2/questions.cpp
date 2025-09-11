#include <stdio.h>
#include <iostream>
#include <iomanip>
#include <string>

int main()
{
	////////////////////////////QUESTION 1/////////////////////////////////
			/*
			 * TODO: Fix this top portion of the code to match the professors
			 * code. The picture of the code is in our discord group chat
			 * where adyitaa sent it
			 */
	short drink, sand;
	short bill = 0;
	short two = 2, four = 4;
	std::cout << std::setw(10) << std::setfill('-') << ""
		"MENU " << std::setw(10) << std::setfill('-') << "" << std::endl;
	std::cout << "Drinks " << std::setw(12) << "" << "$2" << std::endl;
	std::cout << "Sandwiches " << std::setw(9) << "" << "$4" << std::endl;
	std::cout << "How many drinks?";
	std::cin >> drink;
	std::cout << "How many sandwiches?";
	std::cin >> sand;
	_asm
	{
		mov bx, two;				   // bx = 2
		mov ax, drink;			   // ax = number of drinks
		imul ax, bx;				   // ax = ax * bx
		mov bill, ax;                // bill = ax = number of drinks * drink price

		mov bx, four;				   // bx = 4
		mov ax, sand;				   // ax = number of sandwiches
		imul ax, bx;				   // ax = ax * bx
		add bill, ax				   // bill = price of drinks + price of sandwiches
	}
	std::cout << "Total = " << bill << std::endl;
	///////////////////////////////////////////////////////////////////////

	////////////////////////////QUESTION 2/////////////////////////////////
	short a{}, b{}, c{}, h{};
	short length_rectangle{}, width_rectangle{};
	const short num_two{ 2 };
	std::cout << "Enter the values a, b, c, and h for the triangle: ";
	std::cin >> a >> b >> c >> h;

	std::cout << "Enter the length and width of the rectangle: ";
	std::cin >> length_rectangle >> width_rectangle;
	std::cout << '\n';

	short area_triangle{}, perimeter_triangle{};
	short area_rectangle{}, perimeter_rectangle{};

	short number{ 2 };

	_asm
	{
		mov ax, c                    // ax = c which is the base of the triangle
		imul h                       // dx:ax = h * c, h is the height of the triangle
		idiv num_two                 // ax = (h * c) / num_two - calculates the area of the triangle
		mov area_triangle, ax        // area_triangle = ax = (h * c) / num_two

		mov ax, a					   // ax = a, a is one of the sides of the triangle
		add ax, b				       // ax = ax + b, b is one of sides of the trianlge
		add ax, c					   // ax = ax + c, c is one of sides of the triangle
		mov perimeter_triangle, ax   // perimeter_triangle = ax = a + b + c

		mov bx, length_rectangle     // bx = length of the rectangle
		mov ax, width_rectangle      // ax = width of the rectangle
		imul ax, bx                  // ax = ax * bx
		mov area_rectangle, ax       // area_rectangle = length of rectangle * width of rectangle

		mov ax, width_rectangle      // ax = width of the rectangle
		add ax, length_rectangle     // ax = width of the rectangle + length of the rectangle
		add ax, ax                   // ax = 2(width of the rectangle) + 2(length of the rectangle)
		mov perimeter_rectangle, ax  // perimeter_rectangle = 2(width of the rectangle) + 2(length of the rectangle)
	}

	std::cout << "Triangle\n" << "\tArea" << std::setw(25) << std::setfill('.') << area_triangle << '\n';
	std::cout << "\tPerimeter" << std::setw(20) << std::setfill('.') << perimeter_triangle << '\n';

	std::cout << "Rectangle\n" << "\tArea" << std::setw(25) << std::setfill('.') << area_rectangle << '\n';
	std::cout << "\tPerimeter" << std::setw(20) << std::setfill('.') << perimeter_rectangle << '\n';
	///////////////////////////////////////////////////////////////////////

	////////////////////////////QUESTION 3/////////////////////////////////
	short fahrenheit{}, celsius{};
	const short num_thirty_two{ 32 }, num_five{ 5 }, num_nine{ 9 }; // fixed numbers for the conversion formula (5 * (F-32) / 9)

	std::cout << "Enter the temperature in fahrenheit: ";
	std::cin >> fahrenheit;

	_asm
	{
		mov ax, fahrenheit           // ax = fahrenheit
		sub ax, num_thirty_two       // ax = ax - num_thirty_two
		imul num_five                // ax = ( ax - num_thirty_two ) * num_five
		idiv num_nine                // ax =  ( ax - num_thirty_two ) * num_five / num_nine
		mov celsius, ax              // celsius = ax, stores the final result from the conversion formula
	}

	// TODO: Replace the "degrees" with the actual degree symbol, I didn't bother fixing it lol
	std::cout << fahrenheit << " degrees F" << " is " << celsius << " degrees C" << std::endl;
	///////////////////////////////////////////////////////////////////////
	// 
	////////////////////////////QUESTION 4/////////////////////////////////
	int numerator, result, hundreds, tens, ones, ten = 10;

	std::cout << "Enter a 3 digit int number: ";
	std::cin >> numerator;

	_asm {
		mov eax, numerator;// eax = 3 digit number
		xor edx, edx
			cdq;// edx:eax
		idiv ten;// edx:eax / ten = remainder : result
		mov ones, edx;// ones = remainder
		xor edx, edx
			idiv ten;// edx:eax / ten = remainder : numerator
		mov tens, edx;// tens = remainder
		mov hundreds, eax;// hundreds = numerator
		mov ebx, hundreds
			add ebx, tens
			add ebx, ones
			mov result, ebx
	}
	std::cout << "The total of 3 digits " << numerator << " is " << result << std::endl;
	///////////////////////////////////////////////////////////////////////

	return 0;
}

---- - MENU----------
Drinks------------$2
Sandwiches-------- - $4
How many drinks ? 1
How many sandwiches ? 1
Total = 6
Enter the values a, b, c, and h for the triangle : 1
1
1
1
Enter the length and width of the rectangle : 1
1

Triangle
Area........................0
Perimeter...................3
Rectangle
Area........................1
Perimeter...................4
Enter the temperature in fahrenheit : 1
1 degrees F is - 17 degrees C
Enter a 3 digit int number : 123
The total of 3 digits 123 is 6

