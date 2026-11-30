#pragma once
#include <iostream>
#include <iomanip>
#include <List>
using namespace std;

struct Edge
{
	int source;
	int destination;

	Edge(int s, int d) {
		source = s;
		destination = d;
	}
};

class Graph
{
private:
	int** a;
	int numVertex;

public:
	Graph(int n);
	void addedge(Edge e);
	int noOfOutgoingEdges(int vertex);
	int noOfIncomingEdges(int vertex);
	void print();

	void DFS(int v);
	void DFSHelper(int v, bool visited[]);

	void BFS(int startVertex);
};

