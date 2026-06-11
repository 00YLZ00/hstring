#include "HString.h"
#include<iostream>

HString::HString()
{
	data_ = nullptr;
	size_ = capacity_ = 0;
}

HString::~HString()
{
	delete data_;
	data_ = nullptr;
	size_ = capacity_ = 0;
}

HString::HString(const char* data)
{
	data_ = nullptr;
	size_ = capacity_ = 0;
	Copystring(data);
}

HString::HString(const HString& other)
{
	if (this != &other) {
		Copystring(other.data_);
	}
}

HString& HString::operator=(const HString& other)
{
	std::cout << "this is L\n";
	if (this == &other) return *this;
	Copystring(other.data_);
	return *this;
}

HString& HString::operator=(HString&& other)
{
	std::cout << "this is R\n";
	data_ = other.data_;
	size_ = other.size_;
	capacity_ = other.capacity_;
	other.data_ = nullptr;
	other.size_ = 0;
	other.capacity_ = 0;
	return *this;
}

HString& HString::operator+(const HString& other)
{
	if (other.size_ + size_ > capacity_) {

	}
	else {
		for (size_t i = size_; i <= size_ + other.size_; i++) {
			data_[i] = other.data_[i - size_];
		}
		size_ += other.size_;
		
	}
	return *this;
}

size_t HString::Getstringlen(const char* data)
{
	size_t len = 0;
	while (data[len] != '\0') len++;
	return len;
}

void HString::Copystring(const char* data2)
{
	size_t size = Getstringlen(data2);
	if (size > capacity_) {
		char* p = data_;
		size_ = size;
		capacity_ = size + 100;
		data_ = new char[capacity_];
		for (size_t i = 0; i <= size; i++)
		{
			data_[i] = data2[i];
		}
		delete p;
	}
	else {
		size_ = size;
		for (size_t i = 0; i <= size; i++)
		{
			data_[i] = data2[i];
		}
	}
}

void HString::Printstring()
{
	if(data_)
	std::cout << "data_=" << ' ' << data_ << '\n';
}

std::ostream& operator<<(std::ostream& os, const HString& other)
{
	os << other.data_;
	return os;

}
