#pragma once

#include "Reservation.hpp"
#include "Seat.hpp"
#include <cstdint>
#include <optional>
#include <unordered_map>

class ReservationEngine {
public:
  ReservationEngine(uint64_t seat_count) {}
  std::optional<std::uint64_t> hold_seat(std::uint32_t seat_id,
                                         std::uint64_t owner_id);
  bool confirm_reservation(std::uint64_t reservation_id,
                           std::uint64_t owner_id);
  bool cancel_reservation(std::uint64_t reservation_id, std::uint64_t owner_id);
  std::optional<SeatStatus> get_seat_status(std::uint32_t seat_id) const;

private:
  std::uint64_t next_reservation_id = 1;
  std::unordered_map<std::uint32_t, Seat> seats;
  std::unordered_map<std::uint64_t, Reservation> reservations;
  std::unordered_map<std::uint32_t, std::uint64_t> active_holds;
};
