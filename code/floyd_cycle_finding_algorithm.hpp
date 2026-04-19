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

#ifndef FLOYD_CYCLE_FINDING_ALGORITHM
#define FLOYD_CYCLE_FINDING_ALGORITHM

#include <tuple>
#include <vector>

namespace floydCycleFindingAlgorithm {

	/// @brief Implements Floyd's Cycle-Finding algorithms for a graph.
	/// 
	/// @param cycleDetectedAtVertex It represents staring vertex for Floyd's Cycle-Finding algorithm.
	/// 
	/// The algorithms like Bellman-Ford detects the negative weight cycle at a particular vertex, this vertex is used 
	/// as starting point to locate the cycle in points based cycle-finding technique.
	/// 
	/// @param parent It represents parent information of vertices.
	/// 
	/// There is an entry for each vertex that represent it's parent vertex and for source vertex and the vertices not reachable
	/// from sources vertex, their own value is used in parent entry to represent there is no parent information available.
	///
	/// @return It returns the first/initial vertex of a negative weight cycle.
	///
	std::size_t findCycleInAGraph(std::size_t cycleDetectedAtVertex, const std::vector<std::size_t>& parent);
}

#endif // !FLOYD_CYCLE_FINDING_ALGORITHM
