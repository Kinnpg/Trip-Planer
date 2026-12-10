#include <iostream>
#include <include/plan.h>
#include <include/timetable.h>
#include <include/activity.h>
#include <limits>

int main()
{
    std::cout << "project name : Trip_Planer" << std::endl;

    Timetable timetable(8, 20);

    for (int i = 1; i <= 2; ++i) {
        std::string name, description;
        int opening_time, closing_time;
        double cost, rating;

        std::cout << "\n--- Atrakcja " << i << " ---\n";

        std::cout << "Nazwa: ";
        std::getline(std::cin, name);

        std::cout << "Godzina otwarcia (np. 9): ";
        std::cin >> opening_time;

        std::cout << "Godzina zamkniecia (np. 17): ";
        std::cin >> closing_time;

        std::cout << "Koszt (zl): ";
        std::cin >> cost;

        std::cout << "Ocena (np. 4.5): ";
        std::cin >> rating;

        // usuwa znak nowej linii zostawiony przez cin >>, zeby getline dzialal
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Opis: ";
        std::getline(std::cin, description);

        timetable.add_activity(
            std::make_shared<Attraction>(name, opening_time, closing_time,
                                         cost, description, rating));
    }

    timetable.sort_by_time();

    std::cout << "\n=== Posortowany plan ===\n";
    timetable.display_activities();
    return 0;

}