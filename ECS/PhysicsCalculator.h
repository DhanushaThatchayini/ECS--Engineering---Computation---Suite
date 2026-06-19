#ifndef PHYSICS_CALCULATOR_H
#define PHYSICS_CALCULATOR_H

class PhysicsCalculator {
public:
    double calculateVelocity(double distance, double time);
    double calculateAcceleration(double initialVelocity,
        double finalVelocity,
        double time);
    double calculateForce(double mass, double acceleration);
    double calculateMomentum(double mass, double velocity);
    double calculateKineticEnergy(double mass, double velocity);
    double calculatePotentialEnergy(double mass,
        double gravity,
        double height);

    double calculateVoltage(double current, double resistance);
    double calculateCurrent(double voltage, double resistance);
    double calculateResistance(double voltage, double current);
};

#endif