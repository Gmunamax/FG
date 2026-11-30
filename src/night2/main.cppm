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
#include <FGengine/videoOutput/window.hpp>
#include <FGengine/context.hpp>
#include <memory>

export module Night2;
import :World;
import :WorldFocus;
import General;

using FGengine::VideoOutput::Window;
using General::FocusManager;

namespace Night2{

	export class Scene final: public FGengine::VideoOutput::EventsPack{
	public:
		Scene(Window* win):
			win{win}
		{}

		void Draw() override {
			FGengine::Graphics::Context::GetCurrentContext().GetCurrentWindowViewport().Clear();
			focusManager.Get()->Draw();
			win->Update();
		}

		void KeyPress(Key key) override{
			focusManager.Get()->KeyPress(key);
		}

		void KeyRelease(Key key) override{
			focusManager.Get()->KeyRelease(key);
		}
		
	private:
		World world;

		Window* win;
		FocusManager focusManager{std::make_unique<Focus::World>(world, focusManager)};
	};

}
