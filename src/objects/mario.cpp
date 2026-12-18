#include "mario.hpp"

#include "map_movable.hpp"

using pve::Mario;

Mario::Mario(const Coord& top_left, const int width, const int height) 
	: Movable(top_left, width, height, 0, 0) {}

pve::Rect Mario::get_rect() const noexcept {
	return {top_left, width, height};
}

pve::Speed Mario::get_speed() const noexcept {
	return {vspeed, hspeed};
}

bool Mario::has_shield() const noexcept {
	return has_shield_;
}

void Mario::set_shield(bool value) noexcept {
	has_shield_ = value;
}

void Mario::kill() noexcept {
	if (!has_shield_) {
		Collisionable::kill();
	}
}

void Mario::move_map_left() noexcept {
	move_horizontal_offset(pve::MapMovable::MAP_STEP);
}

void Mario::move_map_right() noexcept {
	move_horizontal_offset(-pve::MapMovable::MAP_STEP);
}

void Mario::process_horizontal_static_collision(Rect* obj) noexcept {
	hspeed = -hspeed;
	move_horizontally();
}

void Mario::process_mario_collision(Collisionable* mario) noexcept {}

void Mario::process_vertical_static_collision(Rect* obj) noexcept {
	if (vspeed > 0) {
		// Марио упал на корабль.
		top_left.y -= vspeed;
	} else if (vspeed < 0) {
		// Марио ударился головой о полку и после этого должен падать вниз.
		top_left.y -= vspeed;
	}
	vspeed = 0;
}

void Mario::process_platform_collision(Collisionable* platform) noexcept {
	if (vspeed > 0) {
		top_left.y -= vspeed;
		vspeed = 0;
	}
	move_horizontal_offset(platform->get_speed().h);
}
