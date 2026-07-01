#pragma once

#include "esphome/components/switch/switch.h"
#include "../vitoconnect_datapoint.h"

namespace esphome {
namespace vitoconnect {

class OPTOLINKSwitch
    : public switch_::Switch,
      public Datapoint {

 public:
  OPTOLINKSwitch() = default;

 protected:
  void write_state(bool state) override;
};

}  // namespace vitoconnect
}  // namespace esphome
