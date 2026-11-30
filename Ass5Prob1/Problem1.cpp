#include <iostream>
#include "BinarySearchTree.h"
using namespace std;

//Problem 1

int FindKthSmallest(BinarySearchTree<int> t1, BinarySearchTree<int> t2, int k) 
{
	for (int i = 0; i < k - 1; i++)
	{
		int min1 = t1.findMin();
		int min2 = t2.findMin();
		if (min1 < min2)
			t1.remove(min1);
		else
			t2.remove(min2);
	}
	int min1 = t1.findMin();
	int min2 = t2.findMin();
	if (min1 < min2)
		return min1;
	else
		return min2;

}


int main() {
	BinarySearchTree<int> t1;
	t1.insert(20);
	t1.insert(10);
	t1.insert(40);
	t1.insert(5);
	t1.insert(16);

	BinarySearchTree<int> t2;
	t2.insert(70);
	t2.insert(6);
	t2.insert(80);
	t2.insert(1);
	t2.insert(8);
	
	int min = FindKthSmallest(t1, t2, 4);
	cout << min << endl;

	return 0;
}