#pragma once

#include "I_platform.hpp"

#include <string>

namespace blockgame::platforms {
class Desktop : public I_Platform {
public:
  Desktop();
  ~Desktop();
  bool createWindow(const std::string title, uint32_t width,
                    uint32_t height) override;
  void pollInputState() override;
  InputState getInputState() const override;
  void startFrame() override;
  void endFrame() override;

private:
};
} // namespace blockgame::platforms