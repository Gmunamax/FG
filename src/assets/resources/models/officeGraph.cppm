// FG - a horror game
// Copyright (C) 2026 Gmunamax <https://github.com/Gmunamax/FG>
// 
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
// 
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.
// 
// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.
module;
#include <glm/vec3.hpp>
#include <glm/geometric.hpp>
#include <vector>
#include <pathFinder.hpp>

export module Models:OfficeGraph;

namespace Models{

class OfficeGraph{
public:
	enum LocationsEnum{
		BehindFrontDoor = 0,
		FarAway,
		NearExit,
		BehindBackDoor,
		FarHall,
		FarHallCorner,
		FrontHall,
		BehindSideDoor,
		Null = -1
	};

	OfficeGraph(){
		for(const Location& location : locationsGraph){
			graph.push_back(location.neighbors);
		}
	}

	const PathFinder::Graph& GetGraph(){
		return graph;
	}

	static LocationsEnum GetNearestLocation(glm::vec3 position){
		LocationsEnum nearest = (LocationsEnum)0;
		float shortes = glm::length(locationsGraph[0].position - position);
		for(unsigned i = 0; i < locationsGraph.size(); ++i){
			float distance = glm::length(locationsGraph[i].position - position);
			if(distance < shortes){
				shortes = distance;
				nearest = (LocationsEnum)i;
			}
		}
		return nearest;
	}

	static glm::vec3 GetLocationPosition(LocationsEnum location){
		return locationsGraph[location].position;
	}

private:
	struct Location{
		glm::vec3 position;
		std::vector<int> neighbors;
	};

	static inline const std::vector<Location> locationsGraph{
		{{0, 5, 0}, {FarAway, FrontHall}},
		{{-1, 10, 0}, {NearExit, FarHall}},
		{{1, 10, 0}, {BehindBackDoor, FarAway}},
		{{0, -5, 0}, {NearExit}},
		{{-3, 10, 0}, {FarAway, FarHallCorner}},
		{{-5, 10, 0}, {FrontHall, FarHall}},
		{{-5, 5, 0}, {BehindFrontDoor, BehindSideDoor}},
		{{-7, 0, 0}, {FrontHall}}
	};

	PathFinder::Graph graph;
};

}
