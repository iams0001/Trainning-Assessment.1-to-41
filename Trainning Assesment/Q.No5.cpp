//5. Write a program to ask user about the cost price and selling
//price banana per dozen. Calculate the profit or loss earned
//upon selling 25 bananas.

#include <iostream>
#include <iomanip> 

int main() {
    double costPricePerDozen;
    double sellingPricePerDozen;

    // Ask user for cost price per dozen
    std::cout << "Enter the cost price of bananas per dozen: ";
    std::cin >> costPricePerDozen;

    // Ask user for selling price per dozen
    std::cout << "Enter the selling price of bananas per dozen: ";
    std::cin >> sellingPricePerDozen;

    // Calculate cost price per banana
    double costPricePerBanana = costPricePerDozen / 12.0;

    // Calculate selling price per banana
    double sellingPricePerBanana = sellingPricePerDozen / 12.0;

    // Calculate total cost price for 25 bananas
    double totalCostPrice = costPricePerBanana * 25;

    // Calculate total selling price for 25 bananas
    double totalSellingPrice = sellingPricePerBanana * 25;

    // Calculate profit or loss
    double profitOrLoss = totalSellingPrice - totalCostPrice;

    // Display the result
    std::cout << std::fixed << std::setprecision(2); // Format output to 2 decimal places

    if (profitOrLoss > 0) {
        std::cout << "You made a profit of: $" << profitOrLoss << std::endl;
    } else if (profitOrLoss < 0) {
        std::cout << "You incurred a loss of: $" << -profitOrLoss << std::endl;
    } else {
        std::cout << "You neither made a profit nor incurred a loss." << std::endl;
    }

    return 0;
}
