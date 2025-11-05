#include "Driver.h"
#include <iostream>
#include <string>

// Constructors
Driver::Driver() {
    // Initialize member variables with default values
}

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

// Accessor methods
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

// Mutator methods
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

void Driver::setLatitude(double latitude) {
    this->latitude = latitude;
}

void Driver::setLongitude(double longitude) {
    this->longitude = longitude;
}

void Driver::setVehicleType(const std::string& vehicleType) {
    this->vehicleType = vehicleType;
}

void Driver::setCurrentState(const std::string& currentState) {
    this->currentState = currentState;
}

void Driver::setRiderFirstName(const std::string& riderFirstName) {
    this->riderFirstName = riderFirstName;
}

void Driver::setRiderLastName(const std::string& riderLastName) {
    this->riderLastName = riderLastName;
}

void Driver::setRiderPhoneNumber(const std::string& riderPhoneNumber) {
    this->riderPhoneNumber = riderPhoneNumber;
}

// Additional member functions
void Driver::printDriverInfo() const {
    std::cout << "Driver Information:" << std::endl;
    std::cout << "Name: " << firstName << " " << lastName << std::endl;
    std::cout << "Gender: " << gender << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Rating: " << rating << std::endl;
    std::cout << "Latitude: " << latitude << std::endl;
    std::cout << "Longitude: " << longitude << std::endl;
    std::cout << "Vehicle Type: " << vehicleType << std::endl;
    std::cout << "Current State: " << currentState << std::endl;
    std::cout << "Rider Name: " << riderFirstName << " " << riderLastName << std::endl;
    std::cout << "Rider Phone Number: " << riderPhoneNumber << std::endl;
}

