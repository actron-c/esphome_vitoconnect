import esphome.codegen as cg
import esphome.config_validation as cv

from esphome.components import switch
from esphome.const import CONF_ADDRESS, CONF_LENGTH

from .. import (
    CONF_VITOCONNECT_ID,
    VitoConnect,
    vitoconnect_ns,
)

DEPENDENCIES = ["vitoconnect"]

OPTOLINKSwitch = vitoconnect_ns.class_(
    "OPTOLINKSwitch",
    switch.Switch,
)

CONFIG_SCHEMA = switch.switch_schema(OPTOLINKSwitch).extend(
    {
        cv.GenerateID(): cv.declare_id(OPTOLINKSwitch),
        cv.GenerateID(CONF_VITOCONNECT_ID): cv.use_id(VitoConnect),

        cv.Required(CONF_ADDRESS): cv.uint16_t,

        # optional, Standard = 1 Byte
        cv.Optional(CONF_LENGTH, default=1): cv.uint8_t,
    }
)


async def to_code(config):
    var = cg.new_Pvariable(config[cv.CONF_ID])

    await switch.register_switch(var, config)

    cg.add(var.setAddress(config[CONF_ADDRESS]))
    cg.add(var.setLength(config[CONF_LENGTH]))

    hub = await cg.get_variable(config[CONF_VITOCONNECT_ID])
    cg.add(var.set_parent(hub))
    cg.add(hub.register_datapoint(var))