
#ifndef TRIP_PLANER_INCLUDE_BUDGET_H
#define TRIP_PLANER_INCLUDE_BUDGET_H

#include <string>
#include <vector>
#include "include/activity.h"

// ---------- Currency ----------
class Currency {
private:
    double exchange_rate;
    double wallet;
    std::string currency;

public:
    Currency(double exchange_rate, double wallet, std::string currency);

    double exchange() const;
    std::string describe_currency() const;
    double get_wallet() const;
};

// ---------- Budget ----------
class Budget {
public:
    double exchanged_budget;
    Currency& currency;
    // Activity is abstract, so pointers (aggregation: Budget doesn't own them)
    std::vector<Activity> activities;
    //std::vector<Currency> currencies;

    Budget(double exchanged_budget, Currency& currency);

    double count_spendings() const;
    double count_balance() const;
    std::string describe_budget() const;
};

#endif
