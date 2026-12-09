// Host-side stand-in for ESPHome's binary_sensor::BinarySensor: records every
// published state and hands it to an optional callback.
#pragma once

#include <functional>

namespace esphome {
namespace binary_sensor {

class BinarySensor {
 public:
  void publish_state(bool state) {
    this->state = state;
    if (this->on_publish)
      this->on_publish(state);
  }
  bool state{false};
  std::function<void(bool)> on_publish;
};

}  // namespace binary_sensor
}  // namespace esphome
