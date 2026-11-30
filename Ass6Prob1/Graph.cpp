#include "Graph.h"

Graph::Graph(int n) 
{
	numVertex = n;

	a = new int* [n];
	for (int i = 0; i < n; i++)
	{
		a[i] = new int[n];
		for (int  j = 0; j < numVertex; j++)
		{
			a[i][j] = 0;
		}
	}
}

void Graph::addedge(Edge e) {
	a[e.source][e.destination] = 1;
	a[e.destination][e.source] = 1;
}

int Graph::noOfOutgoingEdges(int vertex) 
{
	int count = 0;
	for (int j = 0; j < numVertex; j++)
	{
		if (a[vertex][j] == 1) {
			count++;
		}
	}
	return count;
}

int Graph::noOfIncomingEdges(int vertex)
{
	int count = 0;
	for (int j = 0; j < numVertex; j++)
	{
		if (a[vertex][j] == 1) {
			count++;
		}
	}
	return count;
}

void Graph::print()
{
	for (int i = 0; i < numVertex; i++)
	{
		for (int j = 0; j < numVertex; j++)
		{
			cout << setw(3) << a[i][j];
		}
		cout << endl;
	}
}

void Graph::DFS(int v) {
	bool* visited = new bool[numVertex];
	for (int i = 0; i < numVertex; i++)
		visited[i] = false;

	DFSHelper(v, visited);
}
void Graph::DFSHelper(int v, bool visited[]) {
	visited[v] = true;
	cout << v << " ";

	for (int i = 0; i < numVertex; i++)
		if (!visited[i])
			DFSHelper(i, visited);
}

void Graph::BFS(int startVertex)
{
	bool * visited = new bool[numVertex];
	for (int i = 0; i < numVertex; i++)
		visited[i] = false;

	list<int> queue;

	visited[startVertex] = true;
	queue.push_back(startVertex);

	list<int>::iterator i;

	while (!queue.empty()) {
		int currVertex = queue.front();
		cout << currVertex << " ";
		queue.pop_front();
		
		for (int j = 0; j < numVertex; j++) {

			if (!visited[j] && a[currVertex][j] == 1) {
				visited[j] = true;
				queue.push_back(j);
			}
		}
	}
}

int main() {
	Graph g(5);
	Edge e1(0,1);
	Edge e2(0, 4);
	Edge e3(1, 2);
	Edge e4(1, 3);
	Edge e5(2, 3);
	Edge e6(3, 4);

	g.addedge(e1);
	g.addedge(e2);
	g.addedge(e3);
	g.addedge(e4);
	g.addedge(e5);
	g.addedge(e6);

	cout << "Adjacency Matrix :" << endl;
	g.print();
	cout << endl;

	cout << "DFS : ";
	g.DFS(0);
	cout << endl;

	cout << "BFS : ";
	g.BFS(0);
	cout << endl;


	
	return 0;
}