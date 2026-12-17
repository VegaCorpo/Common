#pragma once

#include <variant>
#include "BodyEdit.hpp"
#include "SimulationCommand.hpp"

namespace common {
    using UICommand = std::variant<common::BodyEdit, common::SimulationCommand>;
}
