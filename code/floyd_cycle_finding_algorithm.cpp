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

#include "floyd_cycle_finding_algorithm.hpp"

#include <stdexcept>

using namespace std;

namespace floydCycleFindingAlgorithm {

	size_t findCycleInAGraph(size_t cycleDetectedAtVertex, const vector<size_t>& parent) {

		if (cycleDetectedAtVertex >= parent.size()) { /// Vertices are labeled from 0 to graph.size() - 1.

			throw invalid_argument("Invalid starting vertex.");
		}

		size_t tortoiseAtVertex = parent[cycleDetectedAtVertex];
		size_t hareAtVertex = parent[ parent[cycleDetectedAtVertex] ];	/// Double the speed of tortoise.

		while (hareAtVertex != tortoiseAtVertex) {

			hareAtVertex = parent[ parent[hareAtVertex] ];
			tortoiseAtVertex = parent[tortoiseAtVertex];
		}

		hareAtVertex = cycleDetectedAtVertex;	/// Placing the hare back to the staring point.

		while (hareAtVertex != tortoiseAtVertex) {	

			hareAtVertex = parent[hareAtVertex];			/// Now hare and tortoise both move with the same speed.
			tortoiseAtVertex = parent[tortoiseAtVertex];
		}

		return hareAtVertex;
	}
}