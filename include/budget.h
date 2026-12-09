
#ifndef README_MD_BUDGET_H
#define README_MD_BUDGET_H

// ---------- Budget ----------
class Budget {
public:
    double exchanged_budget;
    double spendings;
    // Activity is abstract, so pointers (aggregation: Budget doesn't own them)
    std::vector<Activity*> activities;
    std::vector<Currency> currencies;

    Budget(double exchanged_budget = 0.0);

    double count_spendings();
    std::string describe_budget() const;
};
// ---------- Currency ----------
class Currency {
public:
    double exchange_rate;
    double wallet;
    std::string currency;

    Currency(double exchange_rate, double wallet, std::string currency);

    double exchange();
    std::string describe_currency() const;
};

#endif
