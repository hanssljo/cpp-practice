#include <string>

namespace log_line {
std::string message(std::string line) {

    // return the message
    int flag = line.find(" ");
    std::string result = line.substr(flag+1);

    return result;

}

std::string log_level(std::string line) {

    // return the log level
    int flag = line.find(":");
    std::string result = line.substr(1, flag-2);

    return result;

}

std::string reformat(std::string line) {

    // return the reformatted message
    std::string result_message = message(line);
    std::string result_log_level = log_level(line);

    std::string result = result_message + " (" + result_log_level + ")";

    return result;

}
}  // namespace log_line
