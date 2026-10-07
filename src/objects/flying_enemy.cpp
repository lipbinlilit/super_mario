#include "flying_enemy.hpp"
#include <cmath>

using pve::FlyingEnemy;

FlyingEnemy::FlyingEnemy(const Coord& top_left, const int width, const int height):
	RectMapMovableAdapter(top_left,width,height){
	start_pos.x = top_left.x;
	amplitude = 20;
	hspeed = 0.2;
	vspeed = 0;
}

pve::Rect FlyingEnemy::get_rect() const noexcept{
	return { top_left,width,height };
}

pve::Speed FlyingEnemy::get_speed() const noexcept {
	return { vspeed,hspeed };
}

void FlyingEnemy::process_mario_collision(Collisionable* mario) noexcept {
	if (mario->get_speed().v > 0 && mario->get_speed().v != V_ACCELERATION) {
		kill();
	}
	else {
		mario->kill();
	}
}

void FlyingEnemy::process_vertical_static_collision(Rect*) noexcept {

}

void FlyingEnemy::process_horizontal_static_collision(Rect*) noexcept {
	hspeed = -hspeed;
	move_horizontally();
}

void FlyingEnemy::move_horizontally() noexcept {
	top_left.x += hspeed;
	if (std::abs(top_left.x - start_pos.x) > amplitude) {
		hspeed *= -1;
	}
}

void FlyingEnemy::move_vertically() noexcept {
	if (!is_active_) {
		Movable::move_vertically();
	}
}

void FlyingEnemy::move_map_left() noexcept {
	RectMapMovableAdapter::move_map_left();
	start_pos.x -= MapMovable::MAP_STEP;
}

void FlyingEnemy::move_map_right() noexcept {
	RectMapMovableAdapter::move_map_right();
	start_pos.x += MapMovable::MAP_STEP;
}
