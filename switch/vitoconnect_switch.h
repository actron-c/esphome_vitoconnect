#pragma once

#include "esphome/components/switch/switch.h"

#include "../vitoconnect.h"
#include "../vitoconnect_datapoint.h"

namespace esphome {
namespace vitoconnect {

class OPTOLINKSwitch : public switch_::Switch, public Datapoint {
 public:
  OPTOLINKSwitch() = default;

  void set_parent(VitoConnect *parent) { this->parent_ = parent; }

 protected:
  void write_state(bool state) override;

  VitoConnect *parent_{nullptr};
};

}  // namespace vitoconnect
}  // namespace esphome