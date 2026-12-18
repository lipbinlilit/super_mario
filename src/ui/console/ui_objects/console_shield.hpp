#pragma once

#include "console_ui_obj_rect_adapter.hpp"
#include "shield.hpp"

namespace pve {
	class ConsoleShield : public Shield, public ConsoleUIObjectRectAdapter {
		public:
			ConsoleShield(const Coord& top_left, const int width, const int height);

			char get_brush() const noexcept override;
	};
}

