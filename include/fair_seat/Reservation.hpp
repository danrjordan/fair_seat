#pragma once

#include <chrono>
#include <cstdint>

class Reservation {
public:
  Reservation(std::uint64_t reservation_id, std::uint32_t seat_id,
              std::uint64_t owner_id,
              std::chrono::steady_clock::time_point expires_at)
      : reservation_id(reservation_id), seat_id(seat_id), owner_id(owner_id),
        expires_at(expires_at) {}
  std::uint64_t get_reservation_id() const { return reservation_id; }
  std::uint32_t get_seat_id() const { return seat_id; }
  std::uint64_t get_owner_id() const { return owner_id; }
  std::chrono::steady_clock::time_point get_expires_at() const {
    return expires_at;
  };

private:
  const std::uint64_t reservation_id;
  const std::uint32_t seat_id;
  const std::uint64_t owner_id;
  std::chrono::steady_clock::time_point expires_at;
};