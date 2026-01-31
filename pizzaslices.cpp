#include <iostream>
#include <cmath> // Required for ceil()

using namespace std;

int main() {
    // 1. Declare Variables
    int numPeople;
    int slicesPerPizza;
    int slicesPerPerson;
    
    // 2. Prompt user for inputs
    cout << "How many people are attending the party? ";
    cin >> numPeople;
    
    cout << "How many slices are in a pizza? ";
    cin >> slicesPerPizza;
    
    cout << "How many slices will each person eat? ";
    cin >> slicesPerPerson;
    
    // 3. Calculations
    int totalSlicesNeeded = numPeople * slicesPerPerson;
    
    // Calculate total pizzas needed (rounding up using integer arithmetic)
    // Formula: (totalNeeded + slicesPerPizza - 1) / slicesPerPizza
    int pizzasToOrder = (totalSlicesNeeded + slicesPerPizza - 1) / slicesPerPizza;
    
    int totalSlicesAvailable = pizzasToOrder * slicesPerPizza;
    int leftovers = totalSlicesAvailable - totalSlicesNeeded;
    
    // 4. Display Results
    cout << "\nYou will need to order " << pizzasToOrder << " pizzas." << endl;
    cout << "There will be " << leftovers << " leftover slices." << endl;
    
    // --- Challenge Calculation ---
    int fullPizzasEaten = totalSlicesNeeded / slicesPerPizza;
    int additionalSlicesNeeded = totalSlicesNeeded % slicesPerPizza;
    
    cout << "\n--- Challenge Output ---" << endl;
    cout << "People will eat " << fullPizzasEaten << " full pizzas and " 
         << additionalSlicesNeeded << " additional slices from the last pizza." << endl;
    
    return 0;

}



/*
@skillznathan ➜ /workspaces/PIZZAPARTY (main) $ g++ pizzaslices.cpp -o pizza
@skillznathan ➜ /workspaces/PIZZAPARTY (main) $ ./pizza
How many people are attending the party? 10
How many slices are in a pizza? 8
How many slices will each person eat? 3

You will need to order 4 pizzas.
There will be 2 leftover slices.

--- Challenge Output ---
People will eat 3 full pizzas and 6 additional slices from the last pizza.
*/
