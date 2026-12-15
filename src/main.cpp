#include "render_bridge.hpp"
#include <iostream>

int main() {
    auto shelf = ps6sx2::curated_shelf();
    std::cout << "ps6sx2 | target=JoySystem_TV_RenderTexture | titles=" << shelf.size() << "\n";
    for (const auto& s : shelf) {
        std::cout << "  [" << s.serial << "] " << s.title << " -> " << s.memcard << "\n";
    }
    return 0;
}
