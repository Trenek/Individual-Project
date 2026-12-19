#include <unistd.h>

#include "draw.hpp"

void gnuPlotManager::fflush() {
    for (const auto &drawer : this->drawers) {
        std::fflush(drawer);
    }
}

gnuPlotManager::gnuPlotManager(std::vector<const char *> &&array) {
    drawers.resize(array.size());

    for (size_t i = 0; i < array.size(); i += 1) {
        drawers[i] = fopen(array[i], "w");
    }
}

gnuPlotManager::~gnuPlotManager() {
    for (auto &drawer : this->drawers) {
        fclose(drawer);
    }
}
