#pragma once

#include "Order.h"

class Chef
{
private:
	string name;
	string id;
	int maxSize;
	Order* orders;
	int count;

public:
	Chef();
	Chef(string n, string i, int size);

	string getName();
	string getID();
	void setName(string s);
	void setID(string i);

	void assignOrders(int size);
	void cookOrders();
	int checkCooked();
};

