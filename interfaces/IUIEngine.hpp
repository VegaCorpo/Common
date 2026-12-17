#pragma once

#include <functional>
#include <types/UICommand.hpp>
#include <types/World.hpp>
#include <vector>

#include "interfaces/IModule.hpp"
#include "types/RenderDataBuffer.hpp"

namespace common {

    using TextureLoader = std::function<unsigned int(unsigned char*, int, int)>;

    class IUIEngine : public IModule {

        public:
            // Init methods that must be call by Core
            virtual void init(void* windowHandle, const common::SpecificDataUI &specificDataUI) = 0;

            // Update UI frame and convert it for the renderer
            virtual void update(const common::WorldState &worldState) = 0;

            // Get Vertex Buffer
            virtual RenderDataBuffer getDataBuffer() = 0;

            virtual void render() = 0;

            // Get all the specificDataUI
            virtual const SpecificDataUI &publishDataUi() = 0;

            [[nodiscard]] virtual std::vector<common::UICommand> pollCommands() = 0;

            virtual void syncSimulation(const common::PublishedDataCore &simulation) = 0;

            virtual void updateBodies(const common::SpecificDataUI &bodies) = 0;
    };
} // namespace ui
