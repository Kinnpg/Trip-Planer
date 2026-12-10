

#ifndef TRIP_PLANER_INCLUDE_TIMETABLE_H
#define TRIP_PLANER_INCLUDE_TIMETABLE_H
#include <vector>
#include <memory>
#include "include/activity.h"

// ---------- Timetable ----------
class Timetable {
private:
    std::vector<std::shared_ptr<Activity>> activities;
    std::vector<Transport> transports;

    int opening_time;
    int closing_time;

public:
    Timetable(int opening, int closing);

    void add_activity(const std::shared_ptr<Activity>& activity);
    void display_activities() const;
    void sort_by_time();
};

#endif