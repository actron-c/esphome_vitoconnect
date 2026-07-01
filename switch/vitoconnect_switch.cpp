#include "vitoconnect_switch.h"

namespace esphome {
namespace vitoconnect {

void OPTOLINKSwitch::write_state(bool state) {
  // Wird im nächsten Commit implementiert.

  publish_state(state);
}

}  // namespace vitoconnect
}  // namespace esphome