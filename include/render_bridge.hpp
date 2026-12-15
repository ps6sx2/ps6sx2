#pragma once
#include <string>
#include <vector>

namespace ps6sx2 {
struct DiscSlot {
    std::string serial;
    std::string title;
    std::string memcard;
};
std::vector<DiscSlot> curated_shelf();
}
