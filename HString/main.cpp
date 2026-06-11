#include<iostream>
#include"HString.h"

int main()
{
	HString s1("hello world"),s2("hello hstring");
	s1.Printstring();
	s2 = s1;

	s2 = "111111";
	s2.Printstring();
	s2 = s2 + "222222";
	s2.Printstring();
	std::cout << s2;
	return 0;
}