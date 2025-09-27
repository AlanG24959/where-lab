#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/where.hpp"

TEST_CASE("find character in string") {
    string text = "The quick brown fox";

    REQUIRE(find(text, 'e') == 2);
    REQUIRE(find(text, ' ') == 3);
    REQUIRE(find(text, 'z') == -1);
}

TEST_CASE("find substring in string") {
    string text = "The quick brown fox";

    REQUIRE(find(text, "e") == 2);
    REQUIRE(find(text, "quick") == 4);
    REQUIRE(find(text, "fox") == 16);
    REQUIRE(find(text, "quiet") == -1);
}
