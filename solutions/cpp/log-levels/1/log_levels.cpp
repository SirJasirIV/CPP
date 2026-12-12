#include <string>

namespace log_line {
    std::string message(std::string line) {
        size_t start = line.find("]: ") + 3;
        return line.substr(start);
    }

    std::string log_level(std::string line) {
        size_t end = line.find("]: ");
        return line.substr(1, end - 1);
    }

    std::string reformat(std::string line) {
        return message(line) + " (" + log_level(line) + ")";
    }
}
