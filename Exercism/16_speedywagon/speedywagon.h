#pragma once

#include <string>
#include <vector>

namespace speedywagon {

struct pillar_men_sensor {
    int activity{};
    std::string location{};
    std::vector<int> data{};
};

// Task 1
bool connection_check (pillar_men_sensor* ptr);

// Task 2
int activity_counter (pillar_men_sensor* array, int capacity);

// Task 3
bool alarm_control (pillar_men_sensor* ptr);

// Task 4
bool uv_alarm (pillar_men_sensor* ptr);

int uv_light_heuristic(std::vector<int>* data_array);

}  // namespace speedywagon
