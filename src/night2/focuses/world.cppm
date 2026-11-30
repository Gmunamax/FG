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
#include <FGengine/videoOutput/eventsPack.hpp>
#include <FGengine/graphics/camera.hpp>
#include <memory>
#include <numbers>

export module Night2:WorldFocus;
import General;
import :World;
import :DoorFocus;

using FGengine::VideoOutput::EventsPack;
using General::FocusManager;

namespace Night2::Focus{

	export class World: public EventsPack{
	public:
		World(::Night2::World& world, FocusManager& focusManager):
			world{&world},
			focusManager{&focusManager}
		{
			camera.SetRotation({90, 0, 0});
		}

		void Draw() override{
			camera.Update();
		}

		void KeyPress(Key key) override{
			switch(key){
			using enum Key;
			case Num1:
				{
					FGengine::Graphics::Camera camera;
					camera.SetPosition({0.3, 1, 0});
					camera.SetRotation({90, 0, 0});
					focusManager->Enter(std::make_unique<Door>(*focusManager, world->door1, camera));
				}
				break;

			case Num2:
				{

					FGengine::Graphics::Camera camera;
					camera.SetPosition({0, 0, 0});
					camera.SetRotation({90, 0, 180});
					focusManager->Enter(std::make_unique<Door>(*focusManager, world->door2, camera));
				}
				break;

			case Num3:
				{
					FGengine::Graphics::Camera camera;
					camera.SetPosition({0, 0, 0});
					camera.SetRotation({90, 0, -75});
					focusManager->Enter(std::make_unique<Door>(*focusManager, world->door3, camera));
				}
				break;

			default:
				break;
			}
		}

		void KeyRelease(Key key) override{
			switch(key){
			using enum Key;
			default:
				break;
			}
		}

	private:
		::Night2::World* world;
		FocusManager* focusManager;
		FGengine::Graphics::Camera camera;
	};

}
