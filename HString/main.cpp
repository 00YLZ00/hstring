#include<iostream>
#include"HString.h"

int main()
{
	HString s1("hello world"),s2("hello hstring");
	s1.Printstring();
	s2 = s1;

	s2 = "111111";
	s2.Printstring();
	return 0;
}