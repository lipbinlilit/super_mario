#include "movable_platform.hpp"
#include "map_movable.hpp"
#include <cmath>

using pve::MovablePlatform;

MovablePlatform::MovablePlatform(const Coord& top_left, const int width, const int height):
	RectMapMovableAdapter(top_left,width,height){
	start_pos.x = top_left.x;
	hspeed = 0.2;
	vspeed = 0;
	amplitude = 20;
}

pve::Rect MovablePlatform::get_rect() const noexcept {
	return { top_left,width,height};
}

pve::Speed MovablePlatform::get_speed() const noexcept {
	return { vspeed,hspeed };
}

void MovablePlatform::process_horizontal_static_collision(Rect*) noexcept{
	hspeed = -hspeed;
	move_horizontally();
}

void MovablePlatform::process_vertical_static_collision(Rect*) noexcept {

}

void MovablePlatform::process_mario_collision(Collisionable* mario) noexcept {
	Movable* movable_mario = dynamic_cast<Movable*>(mario);
	if (movable_mario != nullptr) {
		if (movable_mario->get_vspeed() > 0) {
			mario->process_vertical_static_collision(this);
		}
		movable_mario->move_horizontal_offset(hspeed);
	}
}

void MovablePlatform::move_horizontally() noexcept{
	top_left.x += hspeed;
	if (abs(top_left.x - start_pos.x) > amplitude) {
		hspeed = -hspeed;
	}
}

void MovablePlatform::move_vertically() noexcept {

}

void MovablePlatform::move_map_left() noexcept {
	top_left.x -= MapMovable::MAP_STEP;
	start_pos.x -= MapMovable::MAP_STEP;
}

void MovablePlatform::move_map_right() noexcept{
	top_left.x += MapMovable::MAP_STEP;
	start_pos.x += MapMovable::MAP_STEP;
}