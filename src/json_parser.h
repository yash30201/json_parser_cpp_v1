#include <string_view>
#include "json.h"

namespace util {

class JsonParser {
public:
  static util::Json parse(std::string_view text);
private:
};

}  // util
