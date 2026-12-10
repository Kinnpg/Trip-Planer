//
// Created by Kinga on 23.11.2026.
//

#ifndef INCLUDE_ACTIVITY_H
#define INCLUDE_ACTIVITY_H
#include <ostream>
#include <sstream>
#include <string>

// ---------- Activity ----------
class Activity {
public:
    std::string name;
    int opening_time;
    int closing_time;
    double cost;
    std::string description;

    Activity(std::string name, int opening_time, int closing_time,
        double cost, std::string description);
    virtual ~Activity() = default;

    virtual std::string describe_activity() const = 0;
    double get_cost() const {
        return cost;
    }
    int get_opening_time() const {
        return opening_time;
    }
};

// ---------- Attraction ----------
class Attraction : public Activity {
public:
    double rating;

    Attraction(std::string name, int opening_time, int closing_time,
        double cost, std::string description, double rating);
    std::string describe_activity() const;
};

// ---------- Food ----------
class Food : public Activity {
public:
    std::string type;
    std::string cuisine;

    Food(std::string name, int opening_time, int closing_time,
         double cost, std::string description,
         std::string type, std::string cuisine);

    std::string describe_activity() const override;
};

// ---------- Hotel ----------
class Hotel : public Activity {
public:
    int nights;
    int stars;

    Hotel(std::string name, int opening_time, int closing_time,
          double cost, std::string description,
          int nights, int stars);

    std::string describe_activity() const override;
};

// ---------- Transport ----------
class Transport {
public:
    std::string vehicle;
    double cost;
    double duration;

    Transport(std::string vehicle, double cost, double duration);

    std::string describe_transport() const;
};
#endif //INCLUDE_ACTIVITY_H
