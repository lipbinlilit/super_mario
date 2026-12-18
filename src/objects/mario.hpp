#pragma once

#include "collisionable.hpp"
#include "movable.hpp"
#include "rect.hpp"
#include "speed.hpp"

namespace pve {
	class Mario : public Movable, public Collisionable {
		private:
			bool has_shield_ = false;

		public:
			Mario(const Coord& top_left, const int width, const int height);

			Rect get_rect() const noexcept override;
			Speed get_speed() const noexcept override;
			
			bool has_shield() const noexcept;
			void set_shield(bool value) noexcept;
			void kill() noexcept override;

			void move_map_left() noexcept;
			void move_map_right() noexcept;

			void process_horizontal_static_collision(Rect*) noexcept override;
			void process_mario_collision(Collisionable*) noexcept override;
			void process_vertical_static_collision(Rect*) noexcept override;
			void process_platform_collision(Collisionable*) noexcept;
	};
}
