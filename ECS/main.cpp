#include "Calculator.h"
#include "PhysicsCalculator.h"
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
    PhysicsCalculator physics;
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

        std::cout << "\n--- Calculator ---\n";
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

        std::cout << "\n--- Physics ---\n";
        std::cout << "12. Velocity\n";
        std::cout << "13. Acceleration\n";
        std::cout << "14. Force\n";
        std::cout << "15. Momentum\n";
        std::cout << "16. Kinetic Energy\n";
        std::cout << "17. Potential Energy\n";
        std::cout << "18. Voltage\n";
        std::cout << "19. Current\n";
        std::cout << "20. Resistance\n";

        std::cout << "\n--- Utility ---\n";
        std::cout << "21. Show History\n";
        std::cout << "22. Exit ECS\n";

        double result = 0;
        std::string entry;

        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout << "Invalid input!\n";
            continue;
        }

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
        case 12:
        {
            double d, t;
            std::cout << "Enter distance and time (m s): ";
            std::cin >> d >> t;

            result = physics.calculateVelocity(d, t);

            entry = "[Physics] Velocity: " + formatNumber(d) + " / " +
                formatNumber(t) + " = " + formatNumber(result) + " m/s";


            history.push_back(entry);
            saveToFile(entry);

            std::cout << "Velocity = " << result << "\n";
            break;
        }

        case 13:
        {
            double u, v, t;
            std::cout << "Enter initial velocity, final velocity, time (u v t): ";
            std::cin >> u >> v >> t;

            result = physics.calculateAcceleration(u, v, t);

            entry = "[Physics] Acceleration: (" +
                formatNumber(v) + " - " + formatNumber(u) +
                ") / " + formatNumber(t) + " = " +
                formatNumber(result) + " m/s^2";


            history.push_back(entry);
            saveToFile(entry);

            std::cout << "Acceleration = " << result << "\n";
            break;
        }

        case 14:
        {
            double m, acc;
            std::cout << "Enter mass and acceleration (kg m/s^2): ";
            std::cin >> m >> acc;

            result = physics.calculateForce(m, acc);

            entry = "[Physics] Force: " + formatNumber(m) +
                " * " + formatNumber(acc) +
                " = " + formatNumber(result) + " N";



            history.push_back(entry);
            saveToFile(entry);

            std::cout << "Force = " << result << "\n";
            break;
        }

        case 15:
        {
            double m, v;
            std::cout << "Enter mass and velocity (kg m/s): ";
            std::cin >> m >> v;

            result = physics.calculateMomentum(m, v);

            entry = "[Physics] Momentum: " + formatNumber(m) +
                " * " + formatNumber(v) +
                " = " + formatNumber(result);


            history.push_back(entry);
            saveToFile(entry);
            std::cout << "Momentum = " << result << "\n";

            break;
        }

        case 16:
        {
            double m, v;
            std::cout << "Enter mass and velocity (kg m/s): ";
            std::cin >> m >> v;

            result = physics.calculateKineticEnergy(m, v);

            entry = "[Physics] KE: " + formatNumber(result) + " J";

            history.push_back(entry);
            saveToFile(entry);
            std::cout << "KE = " << result << "\n";
            break;
        }
        case 17:
        {
            double m, g, h;
            std::cout << "Enter mass, gravity, height (kg m/s^2 m): ";
            std::cin >> m >> g >> h;

            result = physics.calculatePotentialEnergy(m, g, h);

            entry = "[Physics] PE: " + formatNumber(m) +
                " * " + formatNumber(g) +
                " * " + formatNumber(h) +
                " = " + formatNumber(result) + " J";


            history.push_back(entry);
            saveToFile(entry);
            std::cout << "PE = " << result << "\n";
            break;
        }

        case 18:
        {
            double i, r;
            std::cout << "Enter current and resistance (A Ohm): ";
            std::cin >> i >> r;

            result = physics.calculateVoltage(i, r);

            entry = "[Physics] V = " + formatNumber(result) + " V";

            history.push_back(entry);
            saveToFile(entry);
            std::cout << "Voltage = " << result << "\n";
            break;
        }

        case 19:
        {
            double v, r;
            std::cout << "Enter voltage and resistance (V Ohm): ";
            std::cin >> v >> r;

            result = physics.calculateCurrent(v, r);

            entry = "[Physics] I = " + formatNumber(result) + " A";

            history.push_back(entry);
            saveToFile(entry);
            std::cout << "Current = " << result << "\n";
            break;
        }

        case 20:
        {
            double v, i;
            std::cout << "Enter voltage and current (V A): ";
            std::cin >> v >> i;

            result = physics.calculateResistance(v, i);

            entry = "[Physics] R = " + formatNumber(result) + " Ohm";

            history.push_back(entry);
            saveToFile(entry);
            std::cout << "Resistance = " << result << "\n";
            break;
        }

        case 21:
        {
            std::cout << "\n===== HISTORY =====\n";
            std::cout << "Total records: " << history.size() << "\n";

            for (size_t i = 0; i < history.size(); i++)
            {
                std::cout << i + 1 << ". " << history[i] << "\n";
            }

            break;
        }

        case 22:
        {
            std::cout << "Exiting ECS...\n";
            return 0;
        }
        default:
            std::cout << "Invalid choice!\n";
            break;
        }


    }
    return 0;

}
