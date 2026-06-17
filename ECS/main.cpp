#include "Calculator.h"
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <iomanip>

std::string formatNumber(double num) {

    std::ostringstream out;

    if (num == (int)num)
    {
        out << (int)num;
    }
    else {
        out << num;
    }

    return out.str();
}

void saveToFile(const std::string& text)
{
    std::ofstream file("history.txt", std::ios::app);
    if (file.is_open())
    {
        file << text << std::endl;
        file.close();
    }
}

int main()
{
    Calculator calc;
    std::vector<std::string> history;

    // Load previous history
   std::ifstream file("history.txt");
    std::string line;

    if (file.is_open())
    {
        while (getline(file, line))
        {
            history.push_back(line);
        }
        file.close();
    }

    int choice;
    double a = 0, b = 0;

    while (true)
    {
        std::cout << "\n===== ECS (Engineering Computation Suite) =====\n";
        std::cout << "1. Add\n";
        std::cout << "2. Subtract\n";
        std::cout << "3. Multiply\n";
        std::cout << "4. Divide\n";
        std::cout << "5. Modulus\n";
        std::cout << "6. Power\n";
        std::cout << "7. Square Root\n";
        std::cout << "8. Percentage\n";
        std::cout << "9. Factorial\n";
        std::cout << "10. GCD\n";
        std::cout << "11. LCM\n";
        std::cout << "12. Exit\n";
        std::cout << "13. Show History\n";

        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 12)
        {
            std::cout << "Exiting ECS...\n";
            break;
        }

        if (choice < 1 || choice > 13)
        {
            std::cout << "Invalid choice!\n";
            continue;
        }

        double result = 0;
        std::string entry;

        switch (choice)
        {
        case 1:
        {
            std::cout << "\nEnter two numbers (example: 2 3): ";
            std::cin >> a >> b;

            result = calc.add(a, b);
            entry = "Add: " + formatNumber(a) + " + " +
                formatNumber(b) + " = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 2:
        {
            std::cout << "\nEnter two numbers (example: 5 3): ";
            std::cin >> a >> b;

            result = calc.subtract(a, b);
            entry = "Subtract: " + formatNumber(a) + " - " +
                formatNumber(b) + " = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }
        case 3:
        {
            std::cout << "\nEnter two numbers (example: 4 6): ";
            std::cin >> a >> b;

            result = calc.multiply(a, b);
            entry = "Multiply: " + formatNumber(a) + " * " +
                formatNumber(b) + " = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }
        case 4:
        {
            std::cout << "\nEnter dividend and divisor (example: 10 2): ";
            std::cin >> a >> b;

            if (b == 0)
            {
                std::cout << "Error: Cannot divide by zero\n";
            }
            else
            {
                result = calc.divide(a, b);

                entry = "Divide: " + formatNumber(a) + " / " +
                    formatNumber(b) + " = " +
                    formatNumber(result);

                std::cout << "Result: " << result << std::endl;

                history.push_back(entry);
                saveToFile(entry);
            }
            break;
        }

        case 5:
        {
            std::cout << "\nEnter two integers (example: 10 3): ";
            std::cin >> a >> b;

            if ((int)b == 0)
            {
                std::cout << "Error: Modulus by zero\n";
            }
            else
            {
                result = calc.modulus((int)a, (int)b);

                entry = "Modulus: " +
                    formatNumber((int)a) + " % " +
                    formatNumber((int)b) + " = " +
                    formatNumber((int)result);

                std::cout << "Result: " << result << std::endl;

                history.push_back(entry);
                saveToFile(entry);
            }
            break;
        }

        case 6:
        {
            std::cout << "\nEnter base and exponent (example: 2 4): ";
            std::cin >> a >> b;

            result = calc.power(a, b);

            entry = "Power: " +
                formatNumber(a) + " ^ " +
                formatNumber(b) + " = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 7:
        {
            std::cout << "\nEnter a number (example: 25): ";
            std::cin >> a;

            result = calc.squareRoot(a);

            entry = "Sqrt(" +
                formatNumber(a) + ") = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 8:
        {
            std::cout << "\nEnter value and percentage (example: 500 20): ";
            std::cin >> a >> b;

            result = calc.percentage(a, b);

            entry = formatNumber(b) +
                "% of " +
                formatNumber(a) +
                " = " +
                formatNumber(result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 9:
        {
            std::cout << "\nEnter a number (example: 5): ";
            std::cin >> a;

            result = calc.factorial((int)a);

            entry = "Factorial: " +
                formatNumber((int)a) +
                " = " +
                formatNumber((long long)result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 10:
        {
            std::cout << "\nEnter two integers (example: 12 18): ";
            std::cin >> a >> b;

            result = calc.gcd((int)a, (int)b);

            entry = "GCD(" +
                formatNumber((int)a) + "," +
                formatNumber((int)b) + ") = " +
                formatNumber((int)result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 11:
        {
            std::cout << "\nEnter two integers (example: 12 18): ";
            std::cin >> a >> b;

            result = calc.lcm((int)a, (int)b);

            entry = "LCM(" +
                formatNumber((int)a) + "," +
                formatNumber((int)b) + ") = " +
                formatNumber((int)result);

            std::cout << "Result: " << result << std::endl;

            history.push_back(entry);
            saveToFile(entry);
            break;
        }

        case 13:
            std::cout << "\n===== HISTORY =====\n";
            if (history.empty())
            {
                std::cout << "No history available\n";
            }
            else
            {
                for (auto& h : history)
                    std::cout << h << std::endl;
            }
            break;
        }
    }

    return 0;
}