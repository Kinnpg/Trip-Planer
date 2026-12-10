#include <catch2/catch_test_macros.hpp>
#include "include/plan.h"
#include "include/budget.h"
#include "include/activity.h"
#include <iostream>
#include <memory>

TEST_CASE("Plan"){
    Plan p11(1,"Norway","Kinga");
    std::cout << p11.destination << std::endl;

    REQUIRE(p11.plan_id == 1);
    REQUIRE(p11.destination == "Norway");
    REQUIRE(p11.author == "Kinga");
    REQUIRE(p11.version == 1);
}
TEST_CASE("Currency exchange", "[currency]") {
    Currency currency(4.0, 100.0, "PLN");

    REQUIRE(currency.exchange() == 400.0);
    REQUIRE(currency.get_wallet() == 400.0);
}
TEST_CASE("Budget counts spendings", "[budget]") {
    Currency currency(1.0, 1000.0, "PLN");
    Budget budget(1000.0, currency);

    REQUIRE(budget.count_spendings() == 0.0);
}
TEST_CASE("Budget counts balance", "[budget]") {
    Currency currency(1.0, 1000.0, "PLN");
    Budget budget(1000.0, currency);

    REQUIRE(budget.count_balance() == 1000.0);
}
TEST_CASE("Budget correctly calculates remaining balance", "[budget]") {
    Currency currency(1.0, 1000.0, "PLN");
    Budget budget(1000.0, currency);

    budget.activities.push_back(
        std::make_shared<Attraction>(
            "Museum", 900, 1800, 100.0, "Museum visit", 5.0
        )
    );

    budget.activities.push_back(
        std::make_shared<Food>(
            "Restaurant", 1000, 2200, 200.0,
            "Dinner", "Dinner", "Polish"
        )
    );

    REQUIRE(budget.count_balance() == 700.0);
}