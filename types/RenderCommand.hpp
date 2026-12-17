#pragma once

#include <cstddef>
#include <optional>
#include <variant>

namespace common {
    struct FollowBody {
            std::optional<std::size_t> id = std::nullopt;
    };

    using RenderCommand = std::variant<common::FollowBody>;
} // namespace common
