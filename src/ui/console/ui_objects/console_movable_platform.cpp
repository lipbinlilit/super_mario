#include "console_movable_platform.hpp"

using pve::ConsoleMovablePlatform;

ConsoleMovablePlatform::ConsoleMovablePlatform(const Coord& top_left, const int width, const int height) :
	MovablePlatform(top_left, width, height), ConsoleUIObjectRectAdapter(top_left, width, height) {

}

char ConsoleMovablePlatform::get_brush() const noexcept {
	return '=';
}