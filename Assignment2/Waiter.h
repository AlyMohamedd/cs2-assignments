#pragma once
#include "Order.h"

class Waiter
{
private:
	string name;
	string id;
	Order* orders;
	int count;
	int maxSize;

public:
	Waiter();
	Waiter(string n,string i,int size);

	string getName();
	string getID();
	void setName(string s);
	void setID(string i);

	void assignOrders();
	void deliveredOrders(string id);
	void checkStatus();
};

