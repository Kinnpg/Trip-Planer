#include include/budget.h

// ---------- Budget ----------
Budget::Budget(double exchanged_budget)
    : exchanged_budget(exchanged_budget), spendings(0.0) {}

double Budget::count_spendings() {
    // TODO
    return 0.0;
}

std::string Budget::describe_budget() const {
    // TODO
    return "";
}

// ---------- Currency ----------
Currency::Currency(double exchange_rate, double wallet, std::string currency)
    : exchange_rate(exchange_rate), wallet(wallet), currency(std::move(currency)) {}

double Currency::exchange() {
    // TODO
    return 0.0;
}

std::string Currency::describe_currency() const {
    // TODO
    return "";
}