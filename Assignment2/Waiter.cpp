#include "Waiter.h"

Waiter::Waiter() {
	name = "";
	id = "";
}
Waiter::Waiter(string n, string i, int size) {
	name = n;
	id = i;
	maxSize = size;
	orders = new Order[size];
	count = 0;
}

string Waiter::getName() {
	return name;
}
string Waiter::getID() {
	return id;
}
void Waiter::setName(string s) {
	name = s;
}
void Waiter::setID(string i) {
	id = i;
}

void Waiter::assignOrders() {
	Order order;
	order.OrderDetails();
	orders[count] = order;
	count++;
}

void Waiter::deliveredOrders(string id) {
	for (int i = 0; i < count; i++)
	{
		if (orders[i].getID() == id) {
			if (orders[i].isDelivered()) {
				cout << "This order is already delivered" << endl;
			}
			else {
				cout << "This order is not delivered" << endl;
			}
		}
	}
}

void Waiter::checkStatus() {
	cout << "Delivered Orders are : " << endl;
	for (int i = 0; i < count; i++)
	{
		if (orders[i].isDelivered()) {
			orders[i].displayInfo();
			cout << endl;
		}
	}
}

