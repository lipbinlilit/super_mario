#pragma once
#include "movable_platform.hpp"
#include "console_ui_obj_rect_adapter.hpp"

namespace pve {
	class ConsoleMovablePlatform : public ConsoleUIObjectRectAdapter, public MovablePlatform {
	public:
		ConsoleMovablePlatform(const Coord& top_left, const int width, const int height);
		char get_brush() const noexcept override;
	};
}