#include "BinarySearchTree.h"

int main() {
	BinarySearchTree<int> t1;
	t1.insert(20);
	t1.insert(10);
	t1.insert(40);
	t1.insert(5);
	t1.insert(16);

	BinarySearchTree<int> t2;
	t2.insert(20);
	t2.insert(5);
	t2.insert(1);
	t2.insert(15);
	t2.insert(80);

	BinarySearchTree<int> t3;

	t1.iterateOverTree(t2, t3);
	t2.iterateOverTree(t1, t3);

	t3.printTree();

	return 0;
}
