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
#include <FGengine/graphics/properties/objectTransform.hpp>

export module Assets:Door;
import Logic;
import Models;

using FGengine::Graphics::ObjectTransform;

namespace Assets{

	export class Door{
	public:
		Door(ObjectTransform transform):
			model{logic.GetClosed(), std::move(transform)}
		{}

		Logic::Door& GetLogic(){
			return logic;
		}

		Models::Door& GetGraphics(){
			return model;
		}

		void SetClosed(bool newState){
			logic.SetClosed(newState);
			model.SetClosed(newState);
		}

		void Update(){
			model.Draw();
		}

	private:
		Logic::Door logic;
		Models::Door model;
	};

}
