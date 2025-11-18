
#include <string_view>

namespace util {

class Json {
public:
  Json(std::string_view text): text(text) {}
  void print();
  std::string getParsed();
private:
  std::string_view text;
};

}  //
