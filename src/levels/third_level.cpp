#include "third_level.hpp"

using pve::ThirdLevel;

ThirdLevel::ThirdLevel(UIFactory* ui_factory): GameLevel(ui_factory) {
	init_data();
}

bool ThirdLevel::is_final() const noexcept {
	return true;
}

pve::GameLevel* ThirdLevel::get_next() {
	return next;
}

void ThirdLevel::init_data() {
	ui_factory->create_mario({ 70, 10 }, 3, 3);

	ui_factory->create_ship({ 60, 25 }, 30, 2);
	ui_factory->create_shield_box({ 75, 15 }, 5, 3);
	ui_factory->create_ship({ 100, 25 }, 20, 2);
	ui_factory->create_ship({ 130, 20 }, 10, 7);
	ui_factory->create_ship({ 150, 25 }, 30, 2);
	ui_factory->create_ship({ 190, 25 }, 40, 2);
	ui_factory->create_ship({ 45, 21 }, 10, 4);
	ui_factory->create_ship({ 30, 16 }, 10, 2);

	ui_factory->create_full_box({ 5, 5 }, 5, 3);

	ui_factory->create_jumping_enemy({ 110, 15 }, 3, 2);

	ui_factory->create_flying_enemy({ 135, 12 }, 3, 2);

	ui_factory->create_enemy({ 160, 5 }, 3, 2);
	ui_factory->create_enemy({ 200, 5 }, 3, 2);

	ui_factory->create_movable_platform({ 18, 12 }, 8, 2);
}