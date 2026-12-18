#include "second_level.hpp"
#include "third_level.hpp"

using pve::SecondLevel;

SecondLevel::SecondLevel(UIFactory* ui_factory) : GameLevel(ui_factory) {
	init_data();
}

bool SecondLevel::is_final() const noexcept {
	return false;
}

pve::GameLevel* SecondLevel::get_next() {
	if (!next) {
		clear_data();
		next = new pve::ThirdLevel(ui_factory);
	}
	return next;
}

// ----------------------------------------------------------------------------
// 									PROTECTED
// ----------------------------------------------------------------------------
void SecondLevel::init_data() {
	ui_factory->create_mario({39, 10}, 3, 3);
	
	ui_factory->create_ship({20, 25}, 40, 2);
	ui_factory->create_shield_box({ 30, 15 }, 5, 3);
	ui_factory->create_ship({60, 20}, 10, 7);
	ui_factory->create_ship({80, 25}, 20, 2);
	ui_factory->create_ship({120, 20}, 10, 7);
	ui_factory->create_ship({150, 25}, 40, 2);

	ui_factory->create_full_box({ 160, 15 }, 5, 3);

	ui_factory->create_ship({210, 20}, 10, 7);

	ui_factory->create_enemy({ 50, 5 }, 3, 2);

	ui_factory->create_flying_enemy({ 90, 15 }, 3, 2);

	ui_factory->create_movable_platform({ 105, 24 }, 10, 2);

	ui_factory->create_jumping_enemy({ 175, 5 }, 3, 2);

	ui_factory->create_movable_platform({ 195, 20 }, 8, 2);
}
