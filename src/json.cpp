#include "json.h"
#include <iostream>
#include <string_view>

namespace util {

void Json::print() {
  std::cout << text << std::endl;
}

std::string Json::getParsed() {
  return std::string(text);
}

}
