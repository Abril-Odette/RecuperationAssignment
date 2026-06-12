#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <stdexcept>

class DckingException : public std::runtime_error {};

class FuelTank {};

class Telemetry {};

class Maneuver {};

class Module {};

class Engine : public Module {};

class Shield final : public Module {};

class Entity {};

class Fleet;

class Spacecraft : public Entity {};

class Fleet {};

class CargoHold {};

class ModernCargoHold {};

int main(){}
