#include "where.hpp"
using namespace std;

int find(const string &str, char ch) {
    for (size_t i = 0; i < str.size(); i++) {
        if (str[i] == ch) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

int find(const string &str, const string &substr) {
    if (substr.empty() || substr.size() > str.size()) {
        return -1;
    }

    for (size_t i = 0; i <= str.size() - substr.size(); i++) {
        size_t j = 0;
        while (j < substr.size() && str[i + j] == substr[j]) {
            j++;
        }
        if (j == substr.size()) {
            return static_cast<int>(i);
        }
    }
    return -1;
}
