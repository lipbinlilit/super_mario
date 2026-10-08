#pragma once
#include "collisionable.hpp"
#include "movable.hpp"
#include "rect_map_movable_adapter.hpp"
#include "rect.hpp"
#include "speed.hpp"

namespace pve {
	class MovablePlatform : public Collisionable, public Movable, public RectMapMovableAdapter {
	public:
		MovablePlatform(const Coord& top_left, const int width, const int height);

		Rect get_rect() const noexcept;
		Speed get_speed() const noexcept;

		void process_horizontal_static_collision(Rect*) noexcept override;
		void process_mario_collision(Collisionable*) noexcept override;
		void process_vertical_static_collision(Rect*) noexcept override;

		void move_horizontally() noexcept override;
		void move_vertically() noexcept override;
		void move_map_left() noexcept override;
		void move_map_right() noexcept override;

	private:
		Coord start_pos;
		int amplitude;
		int x_direction;
	};
}
