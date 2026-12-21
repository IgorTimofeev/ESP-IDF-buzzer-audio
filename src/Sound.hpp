#pragma once

#include <stdint.h>
#include <span>

namespace YOBA {
	#pragma pack(push, 1)
	class Playable {
		public:
			constexpr Playable(const bool delay, const uint32_t duration) : _delay(delay), _duration(duration) {
			
			}
			
			void setDelay(const bool delay) {
				_delay = delay;
			}
			
			bool isDelay() const {
				return _delay;
			}
			
			void setDuration(const uint32_t duration) {
				_duration = duration;
			}
			
			uint32_t getDuration() const {
				return _duration;
			}
			
		private:
			bool _delay: 1;
			uint32_t _duration;
	};

	class Delay : public Playable {
		public:
			constexpr Delay(const uint32_t duration) : Playable(true, duration) {

			}
			
			constexpr Delay() : Delay(0) {
			
			}
	};
	
	class Note : public Playable {
		public:
			constexpr Note(const uint32_t frequency, const uint32_t duration) : Playable(false, duration), _frequency(frequency) {
			
			}
			
			constexpr Note() : Note(0, 0) {
			
			}
			
			uint32_t getFrequency() const {
				return _frequency;
			}
			
			void setFrequency(const uint32_t frequency) {
				_frequency = frequency;
			}
		
		private:
			uint32_t _frequency;
	};
	
	#pragma pack(pop)

	class Sound {
		public:
			constexpr Sound(const std::span<const Playable* const> playables) : _playables(playables) {

			}
			
			constexpr Sound() : Sound(std::span<const Playable* const> {}) {

			}
			
			std::span<const Playable* const> getPlayables() const {
				return _playables;
			}

		
		private:
			const std::span<const Playable* const> _playables;
	};
}