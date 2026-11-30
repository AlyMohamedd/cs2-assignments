#include "Chef.h"

Chef::Chef() {
	name = "";
	id = "";
}
Chef::Chef(string n, string i, int size) {
	name = n;
	id = i;
	maxSize = size;
	orders = new Order[size];
	count = 0;
}

string Chef::getName() {
	return name;
}
string Chef::getID() {
	return id;
}
void Chef::setName(string s) {
	name = s;
}
void Chef::setID(string i) {
	id = i;
}

void Chef::assignOrders(int size) {
	maxSize = size;
	orders = new Order[maxSize];
}

void Chef::cookOrders() {
	for (int i = 0; i < count; i++)
	{
		orders[i].markReady();
		orders[i].displayInfo();
		cout << endl;
	}

}

int Chef::checkCooked() {
	int counter = 0;
	for (int i = 0; i < count; i++)
	{
		if (orders[i].isReady()) {
			counter++;
		}
	}
	return counter;
}