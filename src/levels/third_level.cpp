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
	ui_factory->create_mario({ 39, 10 }, 3, 3);

	ui_factory->create_ship({ 20, 25 }, 20, 2);
	ui_factory->create_ship({ 60, 20 }, 10, 7);
	ui_factory->create_ship({ 100, 25 }, 15, 2);

	ui_factory->create_full_box({ 145, 10 }, 5, 3);

	ui_factory->create_flying_enemy({ 65, 12 }, 3, 2);
	ui_factory->create_jumping_enemy({ 105, 15 }, 3, 2);

	ui_factory->create_movable_platform({ 140, 18 }, 10, 2);
}