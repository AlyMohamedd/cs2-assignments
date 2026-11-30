#include "Chef.h"
#include "Waiter.h"

int main() {
	Waiter w("Ahmed","1234",12);
	Chef c;

	w.assignOrders();
	w.assignOrders();
	w.assignOrders();

	w.checkStatus();

	w.deliveredOrders("1234");


	c.assignOrders(12);
	c.cookOrders();
	c.checkCooked();


	return 0;
}