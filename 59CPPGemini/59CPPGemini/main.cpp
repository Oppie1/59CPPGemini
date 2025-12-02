#include <iostream>
using namespace std;


//A template allows this function to work with different data types like int or double
//T and U are placeholders for whatever data types are used when the function is called


template<class T, class U>

//This function, smaller, takes two values and returns the one that is smaller
//The return type of the function will match the type of the first value passed to it
//For example, if the first value is double, the function will return a double
T smaller(T a, U b) {
	//This is a ternary operator, a compact way to write an if-else statement
	//It checks if 'a' is less than 'b'
	//If true, it returns 'a'; otherwise, it returns 'b'
	return(a < b ? a : b);
}

int main() {
	int x = 89;//Declares an integer variable 'x' and initializes it with the value 89
	double y = 56.78;//Declares a double variable 'y' for floating-point numbers

// Call the smaller function with y (a double) and x (an int)
	//Since y is the first argument, the function's return type will be double
	//The result (56.78 is then printed to the console
	cout<<smaller(y,x)<<endl;

}