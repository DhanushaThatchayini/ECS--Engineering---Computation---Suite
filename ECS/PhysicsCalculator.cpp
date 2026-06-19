#include "PhysicsCalculator.h"
#include <iostream>
#include <cmath>

double PhysicsCalculator::calculateVelocity(double distance, double time) {

    if (time == 0) {
        std::cout << "Error: Time cannot be zero\n";
        return 0;
    }

    return distance / time;
}

double PhysicsCalculator::calculateAcceleration(double initialVelocity,
    double finalVelocity,
    double time) {

    if (time == 0) {
        std::cout << "Error: Time cannot be zero\n";
        return 0;
    }

    return (finalVelocity - initialVelocity) / time;
}

double PhysicsCalculator::calculateForce(double mass, double acceleration) {

    return mass * acceleration;
}

double PhysicsCalculator::calculateMomentum(double mass, double velocity) {

    return mass * velocity;
}

double PhysicsCalculator::calculateKineticEnergy(double mass, double velocity) {

    return 0.5 * mass * velocity * velocity;
}

double PhysicsCalculator::calculatePotentialEnergy(double mass,
    double gravity,
    double height) {

    return mass * gravity * height;
}

double PhysicsCalculator::calculateVoltage(double current, double resistance) {

    return current * resistance;
}

double PhysicsCalculator::calculateCurrent(double voltage, double resistance) {

    if (resistance == 0) {
        std::cout << "Error: Resistance cannot be zero\n";
        return 0;
    }

    return voltage / resistance;
}

double PhysicsCalculator::calculateResistance(double voltage, double current) {

    if (current == 0) {
        std::cout << "Error: Current cannot be zero\n";
        return 0;
    }

    return voltage / current;
}