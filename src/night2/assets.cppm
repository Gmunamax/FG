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
#include <numbers>

export module Night2:Assets;
import Assets;
import Logic;

namespace Night2::Assets{

	export class Door1: public ::Assets::Door{
	public:
		Door1():
			::Assets::Door{transform}
		{}
		
	private:
		static inline const FGengine::Graphics::ObjectTransform transform{{0, 4, 0}, {0, 0, 90.0 * std::numbers::pi/180.0}};
	};

	export class Door2: public ::Assets::Door{
	public:
		Door2():
			::Assets::Door{transform}
		{}
		
	private:
		static inline const FGengine::Graphics::ObjectTransform transform{{0, -4, 0}, {0, 0, -90.0 * std::numbers::pi/180.0}};
	};

	export class Door3: public ::Assets::Door{
	public:
		Door3():
			::Assets::Door{transform}
		{}
		
	private:
		static inline const FGengine::Graphics::ObjectTransform transform{{-4, 0, 0}, {0, 0, 0}};
	};

	export using ::Assets::Player;

}
