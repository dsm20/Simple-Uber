#ifndef __RIDER_H
#define __RIDER_H
#include <string>

// Rider class header file

class Rider {
public:
    // Constructors
    Rider();
    Rider(const std::string& firstName, const std::string& lastName, const std::string& gender,
          int age, const std::string& phoneNumber, double rating,
          const std::string& pickupLocation, double pickupLatitude, double pickupLongitude,
          const std::string& dropoffLocation, double dropoffLatitude, double dropoffLongitude,
          const std::string& vehiclePreference, const std::string& currentState,
          const std::string& driverFirstName, const std::string& driverLastName,
          const std::string& driverPhoneNumber);

    // Getter methods
    std::string getFirstName() const;
    std::string getLastName() const;
    std::string getGender() const;
    int getAge() const;
    std::string getPhoneNumber() const;
    double getRating() const;
    std::string getPickupLocation() const;
    double getPickupLatitude() const;
    double getPickupLongitude() const;
    std::string getDropoffLocation() const;
    double getDropoffLatitude() const;
    double getDropoffLongitude() const;
    std::string getVehiclePreference() const;
    std::string getCurrentState() const;
    std::string getDriverFirstName() const;
    std::string getDriverLastName() const;
    std::string getDriverPhoneNumber() const;

    // Setter methods
    void setFirstName(const std::string& firstName);
    void setLastName(const std::string& lastName);
    void setGender(const std::string& gender);
    void setAge(int age);
    void setPhoneNumber(const std::string& phoneNumber);
    void setRating(double rating);
    void setPickupLocation(const std::string& pickupLocation);
    void setPickupLatitude(double pickupLatitude);
    void setPickupLongitude(double pickupLongitude);
    void setDropoffLocation(const std::string& dropoffLocation);
    void setDropoffLatitude(double dropoffLatitude);
    void setDropoffLongitude(double dropoffLongitude);
    void setVehiclePreference(const std::string& vehiclePreference);
    void setCurrentState(const std::string& currentState);
    void setDriverFirstName(const std::string& driverFirstName);
    void setDriverLastName(const std::string& driverLastName);
    void setDriverPhoneNumber(const std::string& driverPhoneNumber);

    // Print function
    std::string printRiderInfo() const;

    

private:
    // Member variables
    std::string firstName;
    std::string lastName;
    std::string gender;
    int age;
    std::string phoneNumber;
    double rating;
    std::string pickupLocation;
    double pickupLatitude;
    double pickupLongitude;
    std::string dropoffLocation;
    double dropoffLatitude;
    double dropoffLongitude;
    std::string vehiclePreference;
    std::string currentState;
    std::string driverFirstName;
    std::string driverLastName;
    std::string driverPhoneNumber;
};

#endif