#pragma once

#include <cstdint>
enum class SeatStatus { Available, Held, Sold };

class Seat {
public:
  Seat(std::uint32_t id) : unique_id(id) {}
  std::uint32_t get_unique_id() const { return this->unique_id; }
  SeatStatus get_seat_status() const { return this->status; };

private:
  SeatStatus status = SeatStatus::Available;
  const std::uint32_t unique_id;
};