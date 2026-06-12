#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <stdexcept>

class DckingException : public std::runtime_error {};

class FuelTank {
    private:
        float level;
};

class Telemetry {
    private:
        std::string lastLog;
};

class Maneuver {
    private:
        std::string type;
        float thrust;
};

class Module {
    protected:
        std::string name;
        int powerDraw;
};

class Engine : public Module {};

class Shield final : public Module {};

class Entity {
    private:
        std::string id;
};

class Fleet;

class Spacecraft : public Entity {
    private:
        FuelTank fuelTank;
        Telemetry telemetry;
        Fleet* fleet;
        Module* mountedModule;
};

class Fleet {
    private:
        std::vector<std::unique_ptr<Spacecraft>> ships;
};

class CargoHold {
    private:
        int* cargoIds;
        size_t size;
};

class ModernCargoHold {
    private:
        std::vector<int> cargoIds;
};

int main(){}
