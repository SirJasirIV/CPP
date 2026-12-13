#include "bob.h"
#include <string>
#include <cctype>
#include <algorithm>

namespace bob {

std::string hey(std::string text) {
    auto hasWhitespace = text.find_last_not_of(" \t\n\r\f\v");
    if (hasWhitespace == std::string::npos) {
        return "Fine. Be that way!";
    }
    
    text.erase(hasWhitespace + 1);
    
    bool is_question = (text.back() == '?' );

    bool has_letters = std::any_of(text.begin(), text.end(), [](unsigned char c) {
        return std::isalpha(c);
    });

    bool is_yelling = has_letters && std::none_of(text.begin(), text.end(), [](unsigned char c) {
        return std::islower(c);
    });

    if (is_question && is_yelling) {
        return "Calm down, I know what I'm doing!";
    }
    if (is_yelling) {
        return "Whoa, chill out!";
    }
    if (is_question) {
        return "Sure.";
    }
    return "Whatever.";
}

}  // namespace bob
