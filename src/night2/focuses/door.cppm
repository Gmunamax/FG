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

export module Night2:DoorFocus;
import :World;
import Assets;
import General;

using FGengine::VideoOutput::EventsPack, FGengine::Graphics::Camera;
using General::FocusManager;

namespace Night2::Focus{

	export class Door final: public EventsPack{
	public:
		Door(FocusManager& focusManager, ::Assets::Door& door, Camera camera):
			door{&door},
			focusManager{&focusManager},
			camera{std::move(camera)}
		{}

		void Draw() override{
			camera.Update();
			door->Update();
		}

		void KeyPress(Key key) override{
			switch(key){
			using enum Key;
			case Space:
				door->SetClosed(true);
				break;
			
			case Esc:
				focusManager->Leave();
				break;

			default:
				break;
			}
		}

		void KeyRelease(Key key) override{
			switch(key){
			using enum Key;
			case Space:
				door->SetClosed(false);
				break;

			default:
				break;
			}
		}

	private:
		::Assets::Door* door;
		FocusManager* focusManager;
		FGengine::Graphics::Camera camera;
	};

}
