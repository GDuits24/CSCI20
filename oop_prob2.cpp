#include <iostream>
#include <string>

class Vehicle {
private:
    std::string make = "Unknown";
    std::string model = "Unknown";
    int year = 0;

public:
    void setVehicleDetails(const std::string& vehicleMake,
                           const std::string& vehicleModel,
                           int vehicleYear) {
        make = vehicleMake;
        model = vehicleModel;
        year = vehicleYear;
    }

    void displayVehicleDetails() const {
        std::cout << year << ' ' << make << ' ' << model << '\n';
    }
};

class ElectricCar : public Vehicle {
private:
    int batteryRange = 212;

public:
    void displayElectricCarDetails() const {
        displayVehicleDetails();
        std::cout << "Electric range: " << batteryRange << " miles\n";
    }
};

int main() {
    ElectricCar car;
    car.setVehicleDetails("Nissan", "Leaf", 2024);
    car.displayElectricCarDetails();

    return 0;
}