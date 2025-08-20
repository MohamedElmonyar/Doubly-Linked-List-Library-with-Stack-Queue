#pragma once
#include <iostream>
#include "clsMyQueueBasedOnDynamicArray.h"
using namespace std;
using namespace std;

template <class T>

class clsStackBasedOnDynamicArray : public clsMyQueueBasedOnDynamicArray <T>
{

public:

	void Push(T Item)
	{
		clsMyQueueBasedOnDynamicArray <T>::_DynamicArray.InsertAtBeginning(Item);;
	}

	T Top()
	{
		return clsMyQueueBasedOnDynamicArray <T>::Front();

	}

	T Bottom()
	{
		return clsMyQueueBasedOnDynamicArray <T>::Back();

	}
};

