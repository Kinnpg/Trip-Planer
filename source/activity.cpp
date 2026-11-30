#include "include/activity.h"

#include <ostream>
#include <sstream>
#include <string>

// ---------- Activity ----------
Activity::Activity(std::string name, int opening_time, int closing_time,
    double cost, std::string description)
        : name(std::move(name)), opening_time(opening_time),
closing_time(closing_time), cost(cost), description(std::move(description)) {}

// ---------- Attraction ----------
Attraction::Attraction(std::string name, int opening_time, int closing_time,
    double cost, std::string description, double rating)
        : Activity(std::move(name), opening_time, closing_time, cost,
            std::move(description)), rating(rating) {}

std::string Attraction::describe_activity() const {
    std::ostringstream oss;
    oss << 'Attraction' << name << 'costs' << cost << 'zlotych' << rating << 'stars' << std::endl;
    return oss.str();
}
// ---------- Food ----------
Food::Food(std::string name, int opening_time, int closing_time,
           double cost, std::string description,
           std::string type, std::string cuisine)
    : Activity(std::move(name), opening_time, closing_time, cost, std::move(description)),
      type(std::move(type)), cuisine(std::move(cuisine)) {}

std::string Food::describe_activity() const {
    std::ostringstream oss;
    oss << 'Food' << name << 'cuisine' << cuisine << 'type' << type << 'costs' << cost << 'zlotych' << std::endl;
    return oss.str();
}

// ---------- Hotel ----------
Hotel::Hotel(std::string name, int opening_time, int closing_time,
             double cost, std::string description,
             int nights, int stars)
    : Activity(std::move(name), opening_time, closing_time, cost, std::move(description)),
      nights(nights), stars(stars) {}

std::string Hotel::describe_activity() const {
    std::ostringstream oss;
    oss << 'Hotel' << name << nights << 'nights' << 'costs' << cost << 'zlotych' << stars << 'stars' << std::endl;
    return oss.str();
}

// ---------- Transport ----------
Transport::Transport(std::string vehicle, double cost, double duration)
    : vehicle(std::move(vehicle)), cost(cost), duration(duration) {}

std::string Transport::describe_transport() const {
    std::ostringstream oss;
    oss << 'Transport' << vehicle << 'duration' << duration << 'costs' << cost << 'zlotych' << std::endl;
    return oss.str();
}

