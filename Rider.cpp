#include "Rider.h"
#include <iostream>
#include <string>
#include <sstream>

//Rider class .cpp file

// Constructors
Rider::Rider() {
}
// Main constructor
Rider::Rider(const std::string& firstName, const std::string& lastName, const std::string& gender,
             int age, const std::string& phoneNumber, double rating,
             const std::string& pickupLocation, double pickupLatitude, double pickupLongitude,
             const std::string& dropoffLocation, double dropoffLatitude, double dropoffLongitude,
             const std::string& vehiclePreference, const std::string& currentState,
             const std::string& driverFirstName, const std::string& driverLastName,
             const std::string& driverPhoneNumber) {
    // Initialize member variables with provided values
    this->firstName = firstName;
    this->lastName = lastName;
    this->gender = gender;
    this->age = age;
    this->phoneNumber = phoneNumber;
    this->rating = rating;
    this->pickupLocation = pickupLocation;
    this->pickupLatitude = pickupLatitude;
    this->pickupLongitude = pickupLongitude;
    this->dropoffLocation = dropoffLocation;
    this->dropoffLatitude = dropoffLatitude;
    this->dropoffLongitude = dropoffLongitude;
    this->vehiclePreference = vehiclePreference;
    this->currentState = currentState;
    this->driverFirstName = driverFirstName;
    this->driverLastName = driverLastName;
    this->driverPhoneNumber = driverPhoneNumber;
}

// Getter methods
std::string Rider::getFirstName() const {
    return firstName;
}

std::string Rider::getLastName() const {
    return lastName;
}

std::string Rider::getGender() const {
    return gender;
}

int Rider::getAge() const {
    return age;
}

std::string Rider::getPhoneNumber() const {
    return phoneNumber;
}

double Rider::getRating() const {
    return rating;
}

std::string Rider::getPickupLocation() const {
    return pickupLocation;
}

double Rider::getPickupLatitude() const {
    return pickupLatitude;
}

double Rider::getPickupLongitude() const {
    return pickupLongitude;
}

std::string Rider::getDropoffLocation() const {
    return dropoffLocation;
}

double Rider::getDropoffLatitude() const {
    return dropoffLatitude;
}

double Rider::getDropoffLongitude() const {
    return dropoffLongitude;
}

std::string Rider::getVehiclePreference() const {
    return vehiclePreference;
}

std::string Rider::getCurrentState() const {
    return currentState;
}

std::string Rider::getDriverFirstName() const {
    return driverFirstName;
}

std::string Rider::getDriverLastName() const {
    return driverLastName;
}

std::string Rider::getDriverPhoneNumber() const {
    return driverPhoneNumber;
}

// Setter methods
void Rider::setFirstName(const std::string& firstName) {
    this->firstName = firstName;
}

void Rider::setLastName(const std::string& lastName) {
    this->lastName = lastName;
}

void Rider::setGender(const std::string& gender) {
    this->gender = gender;
}

void Rider::setAge(int age) {
    this->age = age;
}

void Rider::setPhoneNumber(const std::string& phoneNumber) {
    this->phoneNumber = phoneNumber;
}

void Rider::setRating(double rating) {
    this->rating = rating;
}

void Rider::setPickupLocation(const std::string& pickupLocation) {
    this->pickupLocation = pickupLocation;
}

void Rider::setPickupLatitude(double pickupLatitude) {
    this->pickupLatitude = pickupLatitude;
}

void Rider::setPickupLongitude(double pickupLongitude) {
    this->pickupLongitude = pickupLongitude;
}

void Rider::setDropoffLocation(const std::string& dropoffLocation) {
    this->dropoffLocation = dropoffLocation;
}

void Rider::setDropoffLatitude(double dropoffLatitude) {
    this->dropoffLatitude = dropoffLatitude;
}

void Rider::setDropoffLongitude(double dropoffLongitude) {
    this->dropoffLongitude = dropoffLongitude;
}

void Rider::setVehiclePreference(const std::string& vehiclePreference) {
    this->vehiclePreference = vehiclePreference;
}

void Rider::setCurrentState(const std::string& currentState) {
    this->currentState = currentState;
}

void Rider::setDriverFirstName(const std::string& driverFirstName) {
    this->driverFirstName = driverFirstName;
}

void Rider::setDriverLastName(const std::string& driverLastName) {
    this->driverLastName = driverLastName;
}

void Rider::setDriverPhoneNumber(const std::string& driverPhoneNumber) {
    this->driverPhoneNumber = driverPhoneNumber;
}



// Print function
std::string Rider::printRiderInfo() const {
	std::ostringstream oss;
    oss << firstName << " " << lastName << " " << gender << " " << age << " " << phoneNumber << " "
        << rating << " " << pickupLocation << " " << pickupLatitude << " " << pickupLongitude << " "
        << dropoffLocation << " " << dropoffLatitude << " " << dropoffLongitude << " "
        << vehiclePreference << " " << currentState;
   oss << " " << driverFirstName << " " << driverLastName << " " << driverPhoneNumber;

    return oss.str();
}


