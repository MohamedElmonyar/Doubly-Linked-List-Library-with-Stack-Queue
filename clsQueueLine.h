#pragma once
#include <iostream>
#include <Queue>
#include <vector>
#include "Librarys/clsDate.h"
using namespace std;



class clsQueueLine
{
private:

	struct Tickets
	{
		string _Date,_NumberPerfix, _Prefix;
		int _TotalTickets,
			_ServedClients,
			_WaitingCLients,
			_MinutesToWait;
		short _Minuts;
	};

	Tickets _Ticket;
	queue <Tickets> _qTicket;
	vector <Tickets> _vTicket;

public:

	clsQueueLine(string Perfix,short Minuts) 
	{
		_Ticket._Prefix = Perfix;
		_Ticket._Minuts = Minuts;	
	};

	void IssueTicket() 
	{
		_Ticket._Date = clsDate::GetAllDateAsString();
		_Ticket._TotalTickets++;
		_Ticket._MinutesToWait = _Ticket._WaitingCLients * _Ticket._Minuts;
		_Ticket._NumberPerfix = _Ticket._Prefix + to_string(_Ticket._TotalTickets);
		_vTicket.push_back(_Ticket);
		_qTicket.push(_Ticket);
		_Ticket._WaitingCLients++;
	};

	void PrintInfo() 
	{
		cout << "==========================================\n";
		cout << "\t QueueInfo" << endl;;
		cout << "==========================================\n";
		cout << "Perfix        : " << _Ticket._Prefix << endl;
		cout << "Total Tickets : " << _Ticket._TotalTickets << endl;
		cout << "Served Clients: " << _Ticket._ServedClients << endl;
		cout << "Wating Clients: " << _Ticket._WaitingCLients << endl;
 		cout << "==========================================\n";
	};

	void PrintAllTickets() 
	{		
		for (Tickets &Ticket : _vTicket)
		{
			cout << "==========================================\n";
			cout << "\t " << Ticket._NumberPerfix << endl << endl;
			cout << "\t" << Ticket._Date << endl;
			cout << "\tWaiting Clients = " << Ticket._WaitingCLients << endl;
			cout << "\tServe Time In " << endl;
			cout << "\t" << Ticket._MinutesToWait << " Minutes " << endl;
			cout << "==========================================\n";
		}		
	};

	void PrintTicketsLineRTL() 
	{
		for (Tickets& Ticket : _vTicket)
		{
			cout << Ticket._NumberPerfix << " < - - ";
		}		
		cout << endl;
	};

	void PrintTicketsLineLTR() 
	{
		for (int i = _vTicket.size()-1; i >= 0; i--)
		{
			cout << _vTicket[i]._NumberPerfix << " - - > ";
		}
		cout << endl;
	};

	void ServeNextCLient() 
	{
		_Ticket._ServedClients++;
		_Ticket._WaitingCLients--;	
		_qTicket.pop();
	};
	




};

