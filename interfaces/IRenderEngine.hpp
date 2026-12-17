#pragma once

#include <functional>
#include <queue>
#include "interfaces/IModule.hpp"
#include "types/RenderDataBuffer.hpp"
#include "types/RenderCommand.hpp"
#include "types/types.hpp"
#include "types/World.hpp"

namespace common {
    class IRenderEngine : public IModule {
        public:
            /**
             * @brief Initialize the rendering engine
             */
            virtual bool init(common::SpecificDataRender data) = 0;

            /**
             * @brief Is the rendering engine still running
             *
             * @return true if running false otherwise
             */
            [[nodiscard]] virtual bool isRunning() const = 0;

            /**
             * @brief load a texture from pixels
             *
             * @param pixels the pixel data
             * @param width the width of the texture
             * @param height the height of the texture
             * @return unsigned int texture id
             */
            virtual unsigned int loadTextureFromPixels(unsigned char* pixels, int width, int height) = 0;

            /**
             * @brief Get the window handle
             *
             * @return void* to the window
             */
            virtual void* getWindowHandle() = 0;

            /**
             * @brief update the vertex buffer
             *
             * @param vertexBuffer the elements to be drawn
             */
            virtual void setVertexBuffer(common::RenderDataBuffer& renderDataBuffer) = 0;

            /**
             * @brief sync entities with the rendering engine
             *
             * @param world the latest published world state
             */
            virtual void syncIn(const common::WorldState& world) = 0;

            virtual void handleCommand(const common::RenderCommand& command) = 0;

            [[nodiscard]] virtual const common::PublishedDataRender& publishDataRender() const = 0;

            virtual void handleActions(std::queue<common::InputAction>& actions) = 0;

            /**
             * @brief update the rendering engine
             */
            virtual void update() = 0;

            /**
             * @brief render the current scene
             */
            virtual void render(std::function<void()> uiRender) = 0;

            virtual void updateBodies(const common::SpecificDataRender& data) = 0;
    };
} // namespace common
