#pragma once

#include <variant>

namespace common {
    struct SetTimeScale {
            double simulatedSecondsPerSecond = 0.0;
    };

    using SimulationCommand = std::variant<common::SetTimeScale>;
} // namespace common
