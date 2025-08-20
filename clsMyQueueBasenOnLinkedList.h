#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;


template <class T>
class clsMyQueue
{
protected:
	clsDblLinkedList <T> _List;
public:

    void Push(T Value) 
	{
		_List.InsertAtEnd(Value);
	};

	void Pop() 
	{
		_List.DeleteFirstNode();
	};

	int Size() 
	{
		return _List.Size();
	};

	void Print() 
	{
		_List.PrintList();
	};

	T Back() 
	{
		return _List.GetNode(Size()-1);
	};	

	T Front() 
	{
		return _List.GetNode(0);
	};

	T GetItem(int Index) 
	{	
		return _List.GetItem(Index);
	};

	void Revers() 
	{
		_List.Reverse();
	};

	void UpdateItem(int Index ,T Value) 
	{
		_List.UpdateItem(Index,Value);
	};

	void InsertAfter(int Index, T Value)
	{
		_List.InsertAfter(Index, Value);
	};

	void InsertAtFront(T Value) 
	{
		_List.InsertAtBeginning(Value);
	};

	void InsertAtBack(T Value) 
	{
		_List.InsertAtEnd(Value);   
	};

	void Clear() 
	{
		_List.Clear();
	};

};

