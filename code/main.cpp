/*********************************************************************************
** The MIT License (MIT)
**
** Copyright (c) 2026 Vikas Awadhiya
**
** Permission is hereby granted, free of charge, to any person obtaining a copy
** of this software and associated documentation files (the "Software"), to deal
** in the Software without restriction, including without limitation the rights
** to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
** copies of the Software, and to permit persons to whom the Software is
** furnished to do so, subject to the following conditions:

** The above copyright notice and this permission notice shall be included in all
** copies or substantial portions of the Software.

** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
** IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
** FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
** AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
** LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
** OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
** SOFTWARE.
*********************************************************************************/

#include "bellman_ford_algorithm.hpp"
#include "floyd_cycle_finding_algorithm.hpp"

#include <iostream>

#include <tuple>
#include <vector>

using namespace std;

/// @brief Print the shortest path as a sequence of vertices from the source to destination vertex.
/// @param v It represents destination vertex.
/// @param parent It represents parent vertex information of each vertex.
/// @param distance It represents shortest distance of each vertex from source vertex.
/// 
void printShortestPath(size_t v, const vector<size_t>& parent, const vector<ptrdiff_t>& distance) {

	if ( v >= parent.size() ) {

		cout << "Invalid destination vertex " << v << '.';
		return;
	}

	cout << "v = " << v << ", Distance = ";

	if (std::numeric_limits<ptrdiff_t>::max() == distance[v]) {

		cout << "Infinity";
		return;
	}
	
	size_t destinationVertex = v;

	vector<size_t> path{ v };

	while (parent[v] != v) {

		path.push_back(parent[v]);
		v = parent[v];
	}

	cout << distance[destinationVertex] << ", Shortest path = " << path.back();

	for (auto rIt = path.crbegin() + 1; path.crend() != rIt; ++rIt) {

		cout << ", " << *rIt;
	}

}

/// @brief It returns a simple directed weighted graph.
///  
/// It returns the graph used in the tutorial to explain algorithm (graph shown in fig-8).
/// The vertices are labeled as numbers and due to this labels a, b, c, d, g, h and i are labeled as
/// 0, 1, 2, 3, 4, 5 and 6 respectively.
/// 
vector< vector< pair<size_t, ptrdiff_t> > > graphUsedInTheTutorialToExplainAlgorithm() {

	/// It is a simple directed weighted graph with seven vertices.
	vector< vector< pair<size_t, ptrdiff_t> > > graph;
	graph.reserve(7);

	/// Vertex 0 (a) doesn’t have any outgoing edge but it is required to be represented by an empty entry.
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{});

	/// Vertex 1 (b) has an outgoing edge of unit weight to vertex 0 (a).
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {0, 1} });

	/// Vertex 2 (c) has an outgoing edge of weight two to vertex 1 (b).
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {1, 2} });

	/// Vertex 3 (d) has an outgoing edge to vertex 2 (c) and vertex 4 (g) of weights five and seven respectively.
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {2, 5}, { 4, 7 } });

	/// Vertex 4 (g) has an outgoing edge of weight negative four to vertex 2 (c).
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {2, -4} });

	/// Vertex 5 (h) has an outgoing edge of weight three to vertex 3 (d).
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {3, 3} });

	/// Vertex 6 (i) has an outgoing edge of unit weight to vertex 5 (h).
	graph.push_back(vector< pair<size_t, ptrdiff_t> >{ {5, 1} });

	return graph;
}

int main(int, char* []) {

	vector< vector< pair<size_t, ptrdiff_t> > > graph = graphUsedInTheTutorialToExplainAlgorithm();

	vector<size_t> parent;
	vector<ptrdiff_t> distance;
	ptrdiff_t cycleDetectedAtVerex = -1;

	std::tie(parent, distance, cycleDetectedAtVerex) = bellmanFordAlgorithm::shortestPath(6, graph); //Source vertex 6 (i).

	if (-1 != cycleDetectedAtVerex) {

		cout << "There is no shortest path and graph has a negative weight cycle at vertex ";
		cout << floydCycleFindingAlgorithm::findCycleInAGraph(cycleDetectedAtVerex, parent) << "." << endl;

		return 0;
	}

	printShortestPath(0, parent, distance);	//Path from source vertex 6 (i) to destination vertex 0 (a).
	cout << endl;
}


