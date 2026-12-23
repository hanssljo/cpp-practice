#include "speedywagon.h"

namespace speedywagon {

// Enter your code below:



// Task 1: Check Sensor Connection (connection_check)

//   ptr ──→ ┌────────────┐
//           │ sensor box │
//           └────────────┘

bool connection_check (pillar_men_sensor* ptr) {

    if (ptr == nullptr) {
        return false;
    } else {
        return true;
    }

}

// Task 2: Count Activity of Sensors (activity_counter)

//   array ──→ ┌────────┐┌────────┐┌────────┐
//             │act: 0  ││act: 101││act: 22 │
//             └────────┘└────────┘└────────┘
//              array[0]  array[1]  array[2]
//              .activity .activity .activity

int activity_counter (pillar_men_sensor* array, int capacity) {

    int totalActivity = 0;
    for (int i = 0; i < capacity; i++) {
        totalActivity += array[i].activity;
    }

    return totalActivity;

    // ===== Task 2 version 2 =====
    
    // array+0 ─┐  array+1 ─┐  array+2 ─┐       ← move pointer
    //         ▼           ▼           ▼
    //         ┌────────┐┌────────┐┌────────┐
    //         │act: 0  ││act: 101││act: 22 │
    //         └────────┘└────────┘└────────┘
    //         ->activity
    
    // int totalActivity = 0;
    // for (int i = 0; i < capacity; i++) {
    //     totalActivity += (array+i) -> activity;
    // }

    // ============================

}

// Task 3: Alarm Control (alarm_control)

//   ptr ──→ ┌─────────────────┐
//           │ activity: 5     │ ← ptr -> activity
//           │ location: ...   │
//           │ data: [...]     │
//           └─────────────────┘

bool alarm_control (pillar_men_sensor* ptr) {

    if (ptr == nullptr) {
        return false;
    } else if (0 < ptr -> activity) {
        return true;
    } else {
        return false;
    }

}

// Task 4: Checking the data for anomalies with the uv_alarm function

//   ptr ──→ ┌─────────────────────────┐
//           │ activity: 5             │ ← ptr -> activity   (for comparing, one number)
//           │ location: ...           │
//           │ data: [3, 8, 1, 9, 4] ◀─┼──┐ ← ptr -> data   (the list)
//           └─────────────────────────┘  │
//                                        │ & ptr -> data    (the list's ADDRESS)
//                                        │
//           uv_light_heuristic( ─────────┘ )
//                     │
//                     ▼
//                uv_index (one number)

bool uv_alarm (pillar_men_sensor* ptr) {

    if (ptr == nullptr) {
        return false;
    }

    int uv_index = uv_light_heuristic(&ptr -> data);

    if (uv_index > ptr -> activity) {
        return true;
    } else {
        return false;
    }

}



// Please don't change the interface of the uv_light_heuristic function
int uv_light_heuristic(std::vector<int>* data_array) {
    double avg{};
    for (auto element : *data_array) {
        avg += element;
    }
    avg /= data_array->size();
    int uv_index{};
    for (auto element : *data_array) {
        if (element > avg) ++uv_index;
    }
    return uv_index;
}

}  // namespace speedywagon
