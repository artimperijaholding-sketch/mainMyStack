#pragma once
#include <iostream>
#include <stdexcept>
template<typename T>
class MyStack
{
	T* arr;
	int size;
	int topIndex;
public:
	MyStack()
	{
		this->size = 5;
		this->arr = new T[size];
		this->topIndex = -1;
	}
	~MyStack()
	{
		delete[] arr;
	}
	bool isEmpty()const
	{
		return topIndex == -1;
	}
	T top()const
	{
		if (isEmpty()) throw std::runtime_error("Stack is empty.");
		return arr[topIndex];
	}
	void push(const T& item)
	{
		if (topIndex == size - 1)
		{
			T* newArr = new T[size * 2];
			for (int i = 0; i <= topIndex; i++)
			{
				newArr[i] = arr[i];
			}
			delete[] arr;
			arr = newArr;
		}
		size *= 2;
		topIndex++;
		arr[topIndex] = item;
	}
	void pop()
	{

		if (isEmpty()) throw std::runtime_error("Stack is empty.");
		topIndex--;
	}
	void show()
	{
		for (int i = topIndex; i >= 0; i--)
		{
			std::cout << arr[i] << " " << "--> ";
		}
		std::cout << std::endl;
	}
	void clear()
	{
		topIndex = -1;
	}



};

