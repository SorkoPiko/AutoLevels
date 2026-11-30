#ifndef AUTOLEVELS_HPP
#define AUTOLEVELS_HPP
#include <Geode/Prelude.hpp>
#include <vector>

using namespace geode::prelude;

class AutoLevels {
protected:
    static std::vector<int> levels;

public:
    static bool checkLevel(int levelID);
    static void setLevels(const std::vector<int> &newLevels);

};

#endif
