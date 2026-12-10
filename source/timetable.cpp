
#include "include/timetable.h"
#include <algorithm>
#include "include/activity.h"


Timetable::Timetable(int opening, int closing)
    : opening_time(opening), closing_time(closing) {}

void Timetable::add_activity(const std::shared_ptr<Activity>& activity) {
    activities.push_back(activity);
}

void Timetable::sort_by_time() {

    std::sort(activities.begin(), activities.end(),
        [](const std::shared_ptr<Activity>& a, const std::shared_ptr<Activity>& b) {
            return a->get_opening_time() < b->get_opening_time();
        }
    );
    //rozklad:
    //B – 09:00
    //C – 12:00
    //A – 14:00


}
