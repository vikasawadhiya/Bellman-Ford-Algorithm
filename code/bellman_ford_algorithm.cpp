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

#include <numeric>

#include <stdexcept>

using namespace std;

namespace bellmanFordAlgorithm {

	tuple<vector<std::size_t>, vector<ptrdiff_t>, ptrdiff_t>
	shortestPath(size_t source, const std::vector<vector< std::pair<size_t, ptrdiff_t > > >& graph) {

		if ( source >= graph.size() ) { /// Vertices are labeled from 0 to graph.size() - 1.

			throw invalid_argument("Invalid source vertex.");
		}

		vector<ptrdiff_t> distance( graph.size(), numeric_limits<ptrdiff_t>::max() );

		vector<size_t> parent( graph.size() );
		iota(parent.begin() + 1, parent.end(), 1); ///Set the vertex own value in parent entry.

		// First step of algorithm.

		distance[source] = 0;
		
		// Second step of algorithm.

		for (size_t i = 0; i < graph.size() - 1; ++i) { // V - 1 Iterations

			for (size_t vertex = 0; vertex < graph.size(); ++vertex) {	// Processing all the edges.

				if (std::numeric_limits<ptrdiff_t>::max() != distance[vertex]) {

					for (const auto& edge : graph[vertex]) {	// Processing incident/out-going edges of a vertex.

						if (distance[vertex] + edge.second < distance[edge.first]) {

							distance[edge.first] = distance[vertex] + edge.second;
							parent[edge.first] = vertex;
						}
					}
				}
			}
		}

		// Third step of algorithm.

		for (size_t vertex = 0; vertex < graph.size(); ++vertex) { //Processing all edges one more time.

			if (std::numeric_limits<std::ptrdiff_t>::max() != distance[vertex]) {

				for (const auto& edge : graph[vertex]) {

					if (distance[vertex] + edge.second < distance[edge.first]) {

						return { std::move(parent), std::move(distance), edge.first };
					}
				}
			}
		}

		return {std::move(parent), std::move(distance), -1};
	}
}