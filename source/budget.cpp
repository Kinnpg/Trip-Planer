#include "include/budget.h"

// ---------- Currency ----------
Currency::Currency(double exchange_rate, double wallet, std::string currency)
    : exchange_rate(exchange_rate), wallet(wallet), currency(std::move(currency)) {}

double Currency::exchange() const {
    return exchange_rate * wallet;
}
double Currency::get_wallet() const
{
    return exchange();
}
std::string Currency::describe_currency() const {
    std::ostringstream oss;
    oss << exchange() << " " << currency << std::endl;
    return oss.str();
}

// ---------- Budget ----------
Budget::Budget(double exchanged_budget, Currency& currency)
    : exchanged_budget(exchanged_budget), currency(currency) {}

double Budget::count_spendings() const{
    double spendings = 0.0;

    for (const std::shared_ptr<Activity>& activity : activities) {
        spendings += activity->get_cost();
    }
    return spendings;
}
double Budget::count_balance() const {
    return currency.get_wallet() - count_spendings();
}

std::string Budget::describe_budget() const {
    std::ostringstream oss;
    oss << "Budget remaining:" << count_balance()
        << "Spent:"<< count_spendings()
        << "Invested:" << currency.get_wallet() << std::endl;
    return oss.str();
}

