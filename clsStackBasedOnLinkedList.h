#pragma once
#include <iostream>
#include "clsMyQueueBasenOnLinkedList.h"
using namespace std;
template <class T>

class  clsMyStack :public   clsMyQueue <T>
{

	
public:

	void Push(T Item)
	{
		clsMyQueue <T>::_List.InsertAtBeginning(Item);
	}

	T Top()
	{
		return clsMyQueue <T>::Front();

	}

	T Bottom()
	{
		return clsMyQueue <T>::Back();

	}




};

