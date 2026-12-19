#include <print>
#include <vector>

class gnuPlotManager {
public:
    std::vector<FILE *> drawers;

    gnuPlotManager(std::vector<const char *> &&array);
    ~gnuPlotManager();

    template <typename... Args>
    void print(size_t i, std::format_string<Args...> s, Args&&... args) {
        std::print(this->drawers[i], s, std::forward<Args>(args)...);
    }

    void fflush();
};
