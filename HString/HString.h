#pragma once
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
	size_t Getstringlen(const char* data);
	void Copystring(const char* data2);
	void Printstring();
};

