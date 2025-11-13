#include "desktop.hpp"

using namespace blockgame::platforms;

Desktop::Desktop() {}

Desktop::~Desktop() {}

bool Desktop::createWindow(const std::string title, uint32_t width,
                           uint32_t height) {}

void Desktop::pollInputState() {}

InputState Desktop::getInputState() const {}

void Desktop::startFrame() {}

void Desktop::endFrame() {}