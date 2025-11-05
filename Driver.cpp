#include "Driver.h"
#include <iostream>
#include <string>
#include <sstream>

// Driver class .cpp file

// Constructors
Driver::Driver() {
}
// Main constructor
Driver::Driver(const std::string& firstName, const std::string& lastName, const std::string& gender,
           int age, const std::string& phoneNumber, double rating,
           double latitude, double longitude, const std::string& vehicleType,
           const std::string& currentState, const std::string& riderFirstName,
           const std::string& riderLastName, const std::string& riderPhoneNumber) {
    // Initialize member variables with provided values
    this->firstName = firstName;
    this->lastName = lastName;
    this->gender = gender;
    this->age = age;
    this->phoneNumber = phoneNumber;
    this->rating = rating;
    this->latitude = latitude;
    this->longitude = longitude;
    this->vehicleType = vehicleType;
    this->currentState = currentState;
    this->riderFirstName = riderFirstName;
    this->riderLastName = riderLastName;
    this->riderPhoneNumber = riderPhoneNumber;
}

// Getter methods
std::string Driver::getFirstName() const {
    return firstName;
}

std::string Driver::getLastName() const {
    return lastName;
}

std::string Driver::getGender() const {
    return gender;
}

int Driver::getAge() const {
    return age;
}

std::string Driver::getPhoneNumber() const {
    return phoneNumber;
}

double Driver::getRating() const {
    return rating;
}

double Driver::getLatitude() const {
    return latitude;
}

double Driver::getLongitude() const {
    return longitude;
}

std::string Driver::getVehicleType() const {
    return vehicleType;
}

std::string Driver::getCurrentState() const {
    return currentState;
}

std::string Driver::getRiderFirstName() const {
    return riderFirstName;
}

std::string Driver::getRiderLastName() const {
    return riderLastName;
}

std::string Driver::getRiderPhoneNumber() const {
    return riderPhoneNumber;
}


// Setter methods
void Driver::setFirstName(const std::string& firstName) {
    this->firstName = firstName;
}

void Driver::setLastName(const std::string& lastName) {
    this->lastName = lastName;
}

void Driver::setGender(const std::string& gender) {
    this->gender = gender;
}

void Driver::setAge(int age) {
    this->age = age;
}

void Driver::setPhoneNumber(const std::string& phoneNumber) {
    this->phoneNumber = phoneNumber;
}

void Driver::setRating(double rating) {
    this->rating = rating;
}

void Driver::setLatitude(double pickupLatitude) {
    this->latitude = pickupLatitude;
}

void Driver::setLongitude(double pickupLongitude) {
    this->longitude = pickupLongitude;
}

void Driver::setVehicleType(const std::string& vehiclePreference) {
    this->vehicleType = vehiclePreference;
}

void Driver::setCurrentState(const std::string& currentState) {
    this->currentState = currentState;
}

void Driver::setRiderFirstName(const std::string& driverFirstName) {
    this->riderFirstName = driverFirstName;
}

void Driver::setRiderLastName(const std::string& driverLastName) {
    this->riderLastName = driverLastName;
}

void Driver::setRiderPhoneNumber(const std::string& driverPhoneNumber) {
    this->riderPhoneNumber = driverPhoneNumber;
}

// print function
std::string Driver::printDriverInfo() const {
    std::ostringstream oss;
    oss << firstName << " " << lastName << " " << gender << " " << age << " " << phoneNumber << " "
        << rating << " " << latitude << " " << longitude << " " << vehicleType << " " << currentState;

   oss << " " << riderFirstName << " " << riderLastName << " " << riderPhoneNumber;


    return oss.str();
}



