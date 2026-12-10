
#include "include/timetable.h"
#include "include/activity.h"
#include <algorithm>
#include <iostream>


Timetable::Timetable(int opening, int closing)
    : opening_time(opening), closing_time(closing) {}

void Timetable::add_activity(const std::shared_ptr<Activity>& activity) {
    activities.push_back(activity);
}
void Timetable::display_activities() const {
    for (const auto& activity : activities) {
        std::cout << activity->describe_activity() << std::endl;
    }
}
void Timetable::sort_by_time() {

    std::sort(activities.begin(), activities.end(),
        [](const std::shared_ptr<Activity>& a, const std::shared_ptr<Activity>& b) {
            return a->get_opening_time() < b->get_opening_time();
        }
    );
    //B – 09:00
    //C – 12:00
    //A – 14:00


}
