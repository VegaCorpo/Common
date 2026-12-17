#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <vector>
#include "components/acceleration.hpp"
#include "components/angularVelocity.hpp"
#include "components/clockDelay.hpp"
#include "components/mass.hpp"
#include "components/name.hpp"
#include "components/orientation.hpp"
#include "components/position.hpp"
#include "components/radius.hpp"
#include "components/texture.hpp"
#include "components/velocity.hpp"
#include "DisplayOption.hpp"
#include "EntitySpawnRequest.hpp"
#include "types.hpp"

namespace common {
    struct WorldState {
            std::vector<size_t> entitiesId;
            std::vector<common::components::Position> positions;
            std::vector<common::components::Velocity> velocities;
            std::vector<common::components::Acceleration> accelerations;
            std::vector<common::components::Radius> radius;
            std::vector<bool> collided;
            std::vector<common::components::Orientation> orientations;
            std::vector<common::components::ClockDelay> clockDelays;
    };

    struct SpecificDataPhysics {
            std::vector<size_t> entitiesId;
            std::vector<common::components::Mass> masses;
            std::vector<common::components::Position> positions;
            std::vector<common::components::Velocity> velocities;
            std::vector<common::components::Acceleration> accelerations;
            std::vector<common::components::Radius> radius;
            std::vector<common::components::Orientation> orientations;
            std::vector<common::components::AngularVelocity> angularVelocities;
            double epsilon = 0;
            common::IntegratorType integrator = common::DEFAULT_INTEGRATOR;
    }; // size 88 B by entity

    struct SpecificDataRender {
            std::vector<size_t> entitiesId;
            std::vector<common::components::Name> names;
            std::vector<common::components::Radius> radius;
            std::vector<common::components::Texture> textures;
    }; // size 112 B by entity

    struct SpecificDataUI {
            std::vector<size_t> entitiesId;
            std::vector<common::components::Name> names;
            std::vector<common::components::Mass> masses;

            double timeScale;
            size_t camFocusEnt = SIZE_MAX; // SIZE_MAX: no entity followed

            bool isEditMode = false;

            std::optional<common::EntitySpawnRequest> entityAsked;
            bool spawnRequested = false;
    }; // size 272 B fixed (incl. 176 B optional) + 66 B by entity
       // min: 272 B (n = 0) | max: 272 + 66 * n B

    struct PublishedDataRender {
            std::optional<std::vector<common::DisplayOption>> displayOptions;
    }; // size 32 B fixed + (96 B + 80 B by param) by option
       // min: 32 B (nullopt or o = 0) | max: 32 + (96 + 80 * p) * o B
} // namespace common
