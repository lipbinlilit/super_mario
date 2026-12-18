#include "console_shield_box.hpp"

using pve::ConsoleShieldBox;

ConsoleShieldBox::ConsoleShieldBox(
	const Coord& top_left, 
	const int width, const int height,
	UIFactory* ui_factory
) : ShieldBox(top_left, width, height, ui_factory) {}

char ConsoleShieldBox::get_brush() const noexcept {
	if (is_active_) {
		return 'S';
	} else {
		return '-';
	}
}
