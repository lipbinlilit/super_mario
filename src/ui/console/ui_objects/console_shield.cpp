#include "console_shield.hpp"

using pve::ConsoleShield;

ConsoleShield::ConsoleShield(const Coord& top_left, const int width, const int height) 
	: Shield(top_left, width, height) {}

char ConsoleShield::get_brush() const noexcept {
	return 'O';
}

