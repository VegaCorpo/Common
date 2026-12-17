#pragma once

#include <variant>
#include "BodyEdit.hpp"
#include "RenderCommand.hpp"
#include "SimulationCommand.hpp"

namespace common {
    using UICommand = std::variant<common::BodyEdit, common::SimulationCommand, common::RenderCommand>;
}
