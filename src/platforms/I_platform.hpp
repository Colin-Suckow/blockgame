#pragma once

#include <cstdint>
#include <string>

namespace blockgame::platforms {

struct InputState {};

class I_Platform {
public:
  virtual ~I_Platform() {};

  virtual bool createWindow(const std::string title, uint32_t width,
                            uint32_t height) = 0;

  virtual void pollInputState() = 0;
  virtual InputState getInputState() const = 0;

  virtual void startFrame() = 0;

  virtual void endFrame() = 0;
};
} // namespace blockgame::platforms