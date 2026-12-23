#pragma once

#include <string>
#include <memory>    // unique_ptr, shared_ptr, make_unique, make_shared
#include <utility>   // std::swap

namespace troy {

struct artifact {
    // constructors needed (until C++20)
    artifact(std::string name) : name(name) {}      // artifact(std::string new_name) { name = new_name; }
    std::string name;
};

struct power {
    // constructors needed (until C++20)
    power(std::string effect) : effect(effect) {}
    std::string effect;
};

// Task 1
struct human {
    std::unique_ptr<artifact> possession = nullptr;
    std::shared_ptr<power> own_power = nullptr;
    std::shared_ptr<power> influenced_by = nullptr;
};

// Task 2
void give_new_artifact (human& arg1,std::string arg2);

// Task 3
void exchange_artifacts (std::unique_ptr<artifact>& arg1, std::unique_ptr<artifact>& arg2);

// Task 4
void manifest_power(human& arg1, std::string arg2);

// Task 5
void use_power (human& caster, human& target);

// Task 6
int power_intensity (human& person);

}  // namespace troy
