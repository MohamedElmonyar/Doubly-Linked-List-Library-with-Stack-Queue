#pragma once
#include <iostream>
#include "clsDynamicArray.h"
using namespace std;


template <class T>
class clsMyQueueBasedOnDynamicArray
{
protected:
	clsDynamicArray <T> _DynamicArray;
public:

	void Push() 
	{
		_DynamicArray.InsertAtEnd();
	};

	void Pop() 
	{
		_DynamicArray.DeleteLastItem();
	};

	int Size()
	{
		return _DynamicArray.Size();
	};

	void Print()
	{
		_DynamicArray.PrintList();
	};

	T Back()
	{
		return _DynamicArray.GetItem(Size()-1);
	};

	T Front()
	{
		return _DynamicArray.GetItem(0);
	};

	T GetItem(int Index)
	{
		return _DynamicArray.GetItem(Index);
	};

	void Revers()
	{
		_DynamicArray.Reverse();
	};

	void UpdateItem(int Index, T Value)
	{
		_DynamicArray.SetItem(Index, Value);
	};

	void InsertAfter(int Index, T Value)
	{
		_DynamicArray.InsertAfter(Index, Value);
	};

	void InsertAtFront(T Value)
	{
		_DynamicArray.InsertAtBeginning(Value);
	};

	void InsertAtBack(T Value)
	{
		_DynamicArray.InsertAtEnd(Value);
	};

	void Clear() 
	{
		_DynamicArray.Clear();
	};



};

