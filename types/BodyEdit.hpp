#pragma once

#include <cstddef>
#include <variant>
#include "BodyPatch.hpp"
#include "Scene.hpp"

namespace common {
    struct BodyAdd {
            common::BodyDescription body;
    };

    struct BodyRemove {
            std::size_t id;
    };

    using BodyEdit = std::variant<common::BodyPatch, common::BodyAdd, common::BodyRemove>;
} // namespace common
