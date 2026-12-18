#pragma once

#include "console_ui_obj_rect_adapter.hpp"
#include "shield_box.hpp"
#include "ui_factory.hpp"

namespace pve {
	class ConsoleShieldBox : public ShieldBox, public ConsoleUIObjectRectAdapter {
		public:
			ConsoleShieldBox(
				const Coord& top_left, 
				const int width, const int height, 
				UIFactory* ui_factory
			);

			char get_brush() const noexcept override;
	};
}

