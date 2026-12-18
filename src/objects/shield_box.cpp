#include "shield_box.hpp"

using pve::ShieldBox;

ShieldBox::ShieldBox(
	const Coord& top_left, 
	const int width, const int height,
	UIFactory* ui_factory
) : Box(top_left, width, height), ui_factory(ui_factory) {}

pve::Rect ShieldBox::get_rect() const noexcept {
	return {top_left, width, height};
}

pve::Speed ShieldBox::get_speed() const noexcept {
	return {0, 0};
}

void ShieldBox::process_horizontal_static_collision(Rect* obj) noexcept {}

void ShieldBox::process_mario_collision(Collisionable* mario) noexcept {
	if (mario->get_speed().v < 0) {
		kill();
		ui_factory->create_shield({top_left.x, top_left.y - 3}, 3, 2);
	}
}

void ShieldBox::process_vertical_static_collision(Rect* obj) noexcept {}

