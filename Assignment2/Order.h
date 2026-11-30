#pragma once
#include <iostream>
#include <string>
using namespace std;

class Order
{
private:
	string id;
	int tableNo;
	bool ready;
	string food;
	bool delivered;
public:
	Order();
	Order(string i, int t, string f);

	void markDelivered();
	bool isDelivered();
	bool isReady();
	void markReady();
	void OrderDetails();

	string getID();

	void displayInfo();
};

