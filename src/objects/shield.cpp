#include "shield.hpp"

#include "map_movable.hpp"

using pve::Shield;

Shield::Shield(const Coord& top_left, const int width, const int height) 
	: RectMapMovableAdapter(top_left, width, height) {
	vspeed = 0;
	hspeed = 0.2;
}

pve::Rect Shield::get_rect() const noexcept {
	return {top_left, width, height};
}

pve::Speed Shield::get_speed() const noexcept {
	return {vspeed, hspeed};
}

void Shield::process_horizontal_static_collision(Rect* obj) noexcept {
	hspeed = -hspeed;
	move_horizontally();
}

void Shield::process_mario_collision(Collisionable* mario) noexcept {
	kill();
}

void Shield::process_vertical_static_collision(Rect* obj) noexcept {
	if (vspeed > 0) {
		top_left.y -= vspeed;
		vspeed = 0;
	}
}
