#include "Order.h"

Order::Order() {
	id = "";
	food = "";
	delivered = false;
	ready = false;
	tableNo = -1;
}

Order::Order(string i, int t, string f) {
	id = i;
	food = f;
	delivered = false;
	ready = false;
	tableNo = t;
}

void Order::markDelivered() {
	delivered = true;
}

bool Order::isDelivered() {
	if (delivered == true)
		return true;
	else
		return false;
}

bool Order::isReady() {
	if (ready == true)
		return true;
	else
		return false;
}

void Order::markReady() {
	ready = true;
}

void Order::OrderDetails() {
	cout << "Enter your food : ";
	cin >> food;

	cout << "Enter your order id:";
	cin >> id;

	cout << "Enter your table No:";
	cin >> tableNo;

	cout << "Thank you !! :)" << endl;
}

string Order::getID() {
	return id;
}

void Order::displayInfo() {
	cout << "Order details:" << endl;
	cout << "ID : " << id << endl;
	cout << "Food : " << food << endl;
	cout << "Table No : " << tableNo << endl;
	cout << "isReady : " << isReady() << endl;
	cout << "isDelivered : " << isDelivered()  << endl;

}
