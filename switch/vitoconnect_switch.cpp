#include "vitoconnect_switch.h"

namespace esphome {
namespace vitoconnect {

void OPTOLINKSwitch::write_state(bool state) {
  if (this->parent_ == nullptr)
    return;

  uint8_t value = state ? 1 : 0;

  // Im nächsten Schritt aktivieren
  // this->parent_->write_register(getAddress(), getLength(), &value, this);

  publish_state(state);
}

}  // namespace vitoconnect
}  // namespace esphome