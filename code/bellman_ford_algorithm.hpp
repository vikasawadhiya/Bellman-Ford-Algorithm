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

#ifndef  BELLMAN_FORD_ALGORITHM
#define  BELLMAN_FORD_ALGORITHM

#include <tuple>
#include <vector>

namespace bellmanFordAlgorithm {

	/// @brief Implements Bellman-Ford algorithms.
	/// 
	/// @param source It represents source vertex from where algorithm finds shortest path to each vertex.
	/// 
	/// @param graph It represents a graph (directed/undirected) in adjacency list format.
	/// 
	/// In two-dimension std::vector, the first dimension std::vector represent the vertices and it has one entry for 
	/// each vertex of a graph. Vertices are labeled from zero up-to one less than the number of vertices in a graph.
	/// 
	/// Each vertex must be represented by an entry and in a directed graph if a vertex doesn’t have any outgoing edge 
	/// then it is required to be represented by an empty std::vector< std::pair< std::size_t, std::ptrdiff_t  > > and can’t 
	/// be avoided.
	/// 
	/// The second dimension of std::vector is, std::vector< std::pair< std::size_t, std::ptrdiff_t  > > and represents edges
	/// of a vertex or out-going edges of a vertex in a directed graph. First element, std::size_t represents a vertex and
	/// the second element, std::ptrdiff_t represents weight of an edge.
	///
	/// @return It returns std::tuple of std::vector<std::size_t>, std::vector<std::ptrdiff_t> and std::ptrdiff_t.
	/// 
	/// The first element, std::vector<std::size_t> of std::tuple represents parent information and has one entry for each 
	/// vertex. The source vertex and non-reachable vertices from source vertex have their own value in parent entry to represent
	/// there is no parent information available.
	/// 
	/// The second element, std::vector<std::ptrdiff_t> of std::tuple represents the shortest distance from the source vertex and
	/// has one entry for each vertex. The source vertex has zero value because it is starting vertex and a non-reachable 
	/// vertex has std::numeric_limits<std::ptrdiff_t>::max() value that represents Infinity.
	/// 
	/// The third element, std::ptrdiff_t of std::tuple represents the vertex where negative weight cycle is detected if the graph
	/// has a negative weight cycle otherwise it has -1 value.
	///
	std::tuple< std::vector<std::size_t>, std::vector<std::ptrdiff_t>, std::ptrdiff_t>
	shortestPath(std::size_t source, const std::vector< std::vector< std::pair<std::size_t, std::ptrdiff_t > > >& graph);

}

#endif // ! BELLMAN_FORD_ALGORITHM


