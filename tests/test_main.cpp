#include <gtest/gtest.h>
#include <string_view>
#include "./../src/json_parser.h"

using util::Json;
using util::JsonParser;

// Example test case
TEST(JsonParse, ReturnSame) {
  std::string_view text = "This is an example text";
  Json json = JsonParser::parse(text);
  EXPECT_EQ(json.getParsed(), text) << "The parsed text is not equal to the example text";
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
