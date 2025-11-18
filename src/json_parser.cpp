
#include <string_view>
#include "json_parser.h"

namespace util {

Json JsonParser::parse(std::string_view text) {
  return Json(text);
}


}  // util
