#pragma once
#include<iostream>
class HString
{
private:
	char* data_;
	size_t size_;
	size_t capacity_;
public:
	HString();
	~HString();

	HString(const char* data);
	HString(const HString& other);
	HString& operator=(const HString& other);
	HString& operator=(HString&& other);
	HString& operator+(const HString& other);
	friend std::ostream& operator<<(std::ostream& os, const HString& other);
	size_t Getstringlen(const char* data);
	void Copystring(const char* data2);
	void Printstring();
};

