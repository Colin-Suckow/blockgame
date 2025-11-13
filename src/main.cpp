#include "platforms/I_platform.hpp"
#include "platforms/desktop.hpp"
#include <fmt/core.h>
#include <memory>

int main() {
  std::unique_ptr<blockgame::platforms::I_Platform> context{
      new blockgame::platforms::Desktop{}};

  context->createWindow("BlockGame", 640, 480);

  while (true) {
    context->startFrame();

    context->endFrame();
  }
  return 0;
}