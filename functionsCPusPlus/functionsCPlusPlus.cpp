#include <iostream>

using namespace std;

/*
This code block contains how to use function overloading method.
----------------------------------------------------------------

Function overloading can only be used for functions that using same return type and naming.  
parameter numbers or types of the functions must be different. 
Same function settings causes error. 
(variable types or number of variables.)
*/

/*
return type: void 
no parameter
*/

void generateErrorCode()
{
	cout << "Error Code: 404" << endl;
}

/*
return type: void
1 parameter (string)
*/

void generateErrorCode(string errorCode) 
{
	cout << "Error Code: " << errorCode << endl;
}

/*
return type: void
2 parameter (string)
*/

void generateErrorCode(string errorCode1, string errorCode2)
{
	string errorCodes = errorCode1 + "" + errorCode2;
	cout << "Error Code Sum: " << errorCodes << endl;
}

/*
return type: void
1 parameter (integer)
*/

void generateErrorCode(int errorCode)
{
	cout << "Error Code: " << errorCode << endl;
}

/*
return type: void
2 parameter (integer)
*/

void generateErrorCode(int errorCodeCase1, int errorCodeCase2)
{
	cout << "Error Codes: " << errorCodeCase1 << " " << errorCodeCase2 << endl;
}

/*
return type: void
2 parameter (1 string, 1 integer)
*/

void generateErrorCode(string errorCodeSt, int errorCodeInt)
{
	cout << "Error Code St, Int: " << errorCodeSt << ", " << errorCodeInt << endl;
}

/*
return type: int
1 parameter (integer)
*/

int generateErrorCodeWithIntFunction(int errorCodeCase1)
{
	return errorCodeCase1;
}

/*
return type: int
2 parameter (integer)
*/

int generateErrorCodeWithIntFunction(int errorCodeCase1, int errorCodeCase2)
{
	return errorCodeCase1 + errorCodeCase2;
}

/*
return type: int
2 parameter (1 string, 1 integer)
*/

int generateErrorCodeWithIntFunction(string errorCodeSt, int errorCodeInt)
{
	cout << "Error Code St, Int: " << errorCodeSt << ", ";
	return errorCodeInt;
}

int main()
{
	/*
	using function overload with void type, with different local variable configurations.
	*/

	generateErrorCode();				//void, no parameter
	generateErrorCode("404");			//void, 1 string
	generateErrorCode("404", "408");	//void, 2 string
	generateErrorCode(404);				//void, 1 integer
	generateErrorCode(404, 408);		//void, 2 integer
	generateErrorCode("404", 408);		//void, 1 string 1 integer

	/*
	using function overload with int type, with different local variable configurations.
	************************************************************************************
	
	first cout line 1 integer
	second cout line 2 integer
	third cout line 1 string, 1 integer
	*/

	cout << "Error Code: " << generateErrorCodeWithIntFunction(404) << endl;
	cout << "Error Code Sum : " << generateErrorCodeWithIntFunction(404, 408) << endl;
	cout << generateErrorCodeWithIntFunction("404", 408) << endl;
	return 0;
}