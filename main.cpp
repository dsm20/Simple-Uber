#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <iomanip>
using namespace std; 
#include "Driver.h"
#include "Rider.h"

//g++ main.cpp Driver.cpp Rider.cpp -o nyride.exe
//g++ main.cpp Driver1.cpp Rider.cpp -o nyride.exe
//./nyride.exe drivers.txt riders.txt output0.txt output1.txt output2.txt 123-123-1234 request

// BEGIN FUNCTION SECTION

// calculate the distance between two coordinates using Haversine formula
double calculateDistance(double lat1, double lon1, double lat2, double lon2) {
    const double radiusOfEarth = 6371.0; // Earth's radius in kilometers

    // convert latitude and longitude from degrees to radians
    lat1 *= M_PI / 180.0;
    lon1 *= M_PI / 180.0;
    lat2 *= M_PI / 180.0;
    lon2 *= M_PI / 180.0;

    // Haversine formula
    double dLat = lat2 - lat1;
    double dLon = lon2 - lon1;
    double a = sin(dLat / 2.0) * sin(dLat / 2.0) + cos(lat1) * cos(lat2) * sin(dLon / 2.0) * sin(dLon / 2.0);
    double c = 2.0 * atan2(sqrt(a), sqrt(1.0 - a));
    // distance in kilometers
    double distanceKM = radiusOfEarth * c;
    // convert it to distance in miles
    double distanceMiles = distanceKM * 0.621371;

    return distanceMiles;
}

// find the closest driver with matching preference type (returns index of closest qualifying driver, -1 signals no driver found)
Driver closestDriver(Rider rider, const std::vector<Driver> drivers)
//void closestDriver()

{
    Driver closest;
    double closestDistance = 999999999.999;
    
    for (const Driver& driver : drivers)
    {
        //driver.printDriverInfo();
        if (driver.getVehicleType() == rider.getVehiclePreference() && driver.getCurrentState() == "Available")
        {
            if (calculateDistance(driver.getLatitude(), driver.getLongitude(), rider.getPickupLatitude(), rider.getPickupLongitude()) < closestDistance)
            {
                closestDistance = calculateDistance(driver.getLatitude(), driver.getLongitude(), rider.getPickupLatitude(), rider.getPickupLongitude());
                closest = driver;
            }
        }
    }
    return closest;
    
}
Driver findDriver(Rider rider, const std::vector<Driver> drivers)
{
    for (const Driver& driver : drivers)
    {
        if (rider.getDriverPhoneNumber() == driver.getPhoneNumber())
        {
            return driver;
        }
    }

}
Rider findRider(Driver driver, const std::vector<Rider> riders)
{
    for (const Rider& rider : riders)
    {
        if (driver.getRiderPhoneNumber() == rider.getPhoneNumber())
        {
            return rider;
        }
    }

}

// takes current driver, updates driver inside vector to current state.
void updateDrivers(Driver driver, std::vector<Driver> drivers, std::string action)
{
    std::ofstream output1("output1.txt");
    std::cout << "called original updatedrivers msg: " << action << std::endl;
    for (Driver& drivervec : drivers)
    {
        if (drivervec.getPhoneNumber() == driver.getPhoneNumber())
        {
            drivervec.setCurrentState(action);
            //std::cout <<drivervec.printDriverInfo() << std::endl;

            //drivervec.setCurrentState("On_the_way_to_pickup");
            if (action != "Available")
            {
                drivervec.setRiderFirstName(driver.getRiderFirstName());
                drivervec.setRiderLastName(driver.getRiderLastName());
                drivervec.setRiderPhoneNumber(driver.getRiderPhoneNumber());
                //std::cout <<drivervec.printDriverInfo() << std::endl;
                //drivervec.setCurrentState(action);

                for (const Driver& driver : drivers)
                {
                output1 << driver.printDriverInfo() << std::endl;
                }
                //exit(EXIT_SUCCESS);
            }
            else
            {
                drivervec.setRiderFirstName("null");
                drivervec.setRiderLastName("null");
                drivervec.setRiderPhoneNumber("null");
                drivervec.setCurrentState("Available");
               // std::cout << drivervec.printDriverInfo() << std::endl;
                for (const Driver& driver : drivers)
                {
                output1 << driver.printDriverInfo() << std::endl;
                }
                //exit(EXIT_SUCCESS);
            }
            
        }
    }
             for (const Driver& driver : drivers)
            {
                output1 << driver.printDriverInfo() << std::endl;
            }
}

void updateDriversToPick(Driver driver, std::vector<Driver> drivers, std::string action)
{
    std::ofstream output1("output1.txt");
    std::cout << "called  updatedriversPick msg: " << action << std::endl;
    for (Driver& drivervec : drivers)
    {
        if (drivervec.getPhoneNumber() == driver.getPhoneNumber())
        {
            drivervec.setCurrentState(action);
            std::cout <<drivervec.printDriverInfo() << std::endl;

            //drivervec.setCurrentState("On_the_way_to_pickup");
                drivervec.setRiderFirstName(driver.getRiderFirstName());
                drivervec.setRiderLastName(driver.getRiderLastName());
                drivervec.setRiderPhoneNumber(driver.getRiderPhoneNumber());
                drivervec.setCurrentState("On_the_way_to_pickup");

                //std::cout <<drivervec.printDriverInfo() << std::endl;
                //drivervec.setCurrentState(action);

                //exit(EXIT_SUCCESS);
            
        }

    }
            
                for (const Driver& driver : drivers)
                {
                output1 << driver.printDriverInfo() << std::endl;
                }
}

void updateDriversToAvail(Driver driver, std::vector<Driver> drivers, std::string action)
{
    std::ofstream output1("output1.txt");
    std::cout << "called  updatedriversavail msg: " << action << std::endl;
    for (Driver& drivervec : drivers)
    {
        if (drivervec.getPhoneNumber() == driver.getPhoneNumber())
        {
            drivervec.setCurrentState(action);
            //std::cout <<drivervec.printDriverInfo() << std::endl;
                drivervec.setRiderFirstName("null");
                drivervec.setRiderLastName("null");
                drivervec.setRiderPhoneNumber("null");
                drivervec.setCurrentState("Available");
               // std::cout << drivervec.printDriverInfo() << std::endl;
                for (const Driver& driver : drivers)
                {
                output1 << driver.printDriverInfo() << std::endl;
                }
                //exit(EXIT_SUCCESS);
            }
            
    }
    
             for (const Driver& driver : drivers)
            {
                output1 << driver.printDriverInfo() << std::endl;
            }
}

void updateRiders(Rider rider, std::vector<Rider> riders, std::string action)
{
    std::ofstream output2("output2.txt");
    //std::cout << "SUCCESSFULLY ENTERED UPDATERIDERS" << std::endl;
    for (Rider& ridervec : riders)
    {
        if (ridervec.getPhoneNumber() == rider.getPhoneNumber())
        {
            ridervec.setCurrentState(action);
            if (action != "Ready_to_request")
            {
                //std::cout << rider.printRiderInfo() << std::endl;
                ridervec.setDriverFirstName(rider.getDriverFirstName());
                ridervec.setDriverLastName(rider.getDriverLastName());
                ridervec.setDriverPhoneNumber(rider.getDriverPhoneNumber());
                //std::cout << ridervec.printRiderInfo() << std::endl;

            }
            else
            {
                    
                //std::cout << rider.printRiderInfo() << std::endl;
                ridervec.setDriverFirstName("null");
                ridervec.setDriverLastName("null");
                ridervec.setDriverPhoneNumber("null");
            }

        }
    }
             for ( Rider& rider : riders)
            {
                output2 << rider.printRiderInfo() << std::endl;
            }
}

void updateFile(const std::vector<Driver> drivers, const std::vector<Rider> riders)
{

}

int main(int argc, char  *argv[])
{

    // Assign arguments
    std::string driverstxt = std::string (argv[1]);
    std::string riderstxt = std::string (argv[2]);
    std::string output0txt = std::string (argv[3]);
    std::string output1txt = std::string (argv[4]);
    std::string output2txt = std::string (argv[5]);
    std::string phone = std::string (argv[6]);
    std::string action = std::string (argv[7]);
    // Open files
    std::ifstream ridersFile(riderstxt);
    std::ifstream driversFile(driverstxt);
    std::ofstream output0(output0txt);
    std::ofstream output1(output1txt);
    std::ofstream output2(output2txt);

    // Read info from files into Rider/Driver class objects, storing them in their respective vector
    std::vector<Rider> riders;
    std::vector<Driver> drivers;

    //Rider Variables
    string firstName, lastName, gender, phoneNumber, pickupLocation, dropoffLocation, vehiclePreference, currentState, driverFirstName, driverLastName, driverPhoneNumber;
    double pickupLatitude, pickupLongitude, dropoffLatitude, dropoffLongitude, rating;
    int age;

    //Driver Variables
    //string firstName, lastName, gender, phoneNumber, vehicleType, currentState, riderFirstName, riderLastName, riderPhoneNumber;
    string vehicleType, riderFirstName, riderLastName, riderPhoneNumber;
        //double rating, 
    double latitude, longitude;
        //int age;
    
    // Driver Loop
    while(driversFile 
		>> firstName
		>> lastName
		>> gender
		>> age
		>> phoneNumber
		>> rating
		>> latitude
        >> longitude
		>> vehicleType
		>> currentState
		>> riderFirstName
        >> riderLastName
        >> riderPhoneNumber)
		{
            drivers.push_back(Driver(firstName, lastName, gender, age, phoneNumber, rating, latitude, longitude, vehicleType, currentState, riderFirstName, riderLastName, riderPhoneNumber));
		}

    while(ridersFile 
		>> firstName
		>> lastName
		>> gender
		>> age
		>> phoneNumber
		>> rating
		>> pickupLocation
		>> pickupLatitude
        >> pickupLongitude
		>> dropoffLocation
		>> dropoffLatitude
		>> dropoffLongitude
		>> vehiclePreference
		>> currentState
		>> driverFirstName
        >> driverLastName
        >> driverPhoneNumber)
		{
            riders.push_back(Rider(firstName, lastName, gender, age, phoneNumber, rating, pickupLocation, pickupLatitude, pickupLongitude, dropoffLocation, dropoffLatitude, dropoffLongitude, vehiclePreference, currentState, driverFirstName, driverLastName, driverPhoneNumber));
		}
       
        //Vector testing
        /*
        for (const auto& rider : riders) {
            rider.printRiderInfo();  // Use the printRiderInfo function to print rider details
            cout << "----------------------" << endl;
        }
        for (const auto& driver : drivers) {
            driver.printDriverInfo();  // Use the printRiderInfo function to print rider details
            cout << "----------------------" << endl;
        }

       std::cout << "Driver Vector Size: " << drivers.size() << std::endl; // Should be 750
       std::cout << "Rider Vector Size: " << riders.size() << std::endl; // Should be 600
       */

    // Check command
    if (action == "request")
    {
        Rider currentRider;
        // Initially, check to see if phone number provided belongs to an existing rider. Output results to output0.txt.
        bool validNumber = false;
        bool numberExists = true;
        if ((phone[3] != '-') || (phone[7] != '-') || phone.size() != 12)
        {
            numberExists = false;
        }
        for (const Rider& rider : riders)
        {
            if (rider.getPhoneNumber() == phone)
            {
                validNumber = true;
                currentRider = rider;
            }
        }
        /*
        // Testing number validity checkers
        std::cout << "numberExists: " << numberExists << std::endl;
        std::cout << "validNumber: " << validNumber << std::endl;
        */
        if (!numberExists)
        {
            output0 << "Phone number is invalid." << std::endl;
            exit(EXIT_SUCCESS);
        } 
        if (!validNumber)
        {
            output0 << "Account does not exist." << std::endl;
            exit(EXIT_SUCCESS);
        }

        // Next, check to see if rider has already requested a ride ("Driver_on_the_way"), meaning they cannot request a ride. Print to output0.txt.
        if (currentRider.getCurrentState() == "Driver_on_the_way")
        {
            output0 << "You have already requested a ride and your driver is on the way to the pickup location." << std::endl;
            exit(EXIT_SUCCESS);
        }

        // Next, check to see if rider is currently on a trip ("During_the_trip"), meaning they cannot request a ride. Print to output0.txt.
        if (currentRider.getCurrentState() == "During_the_trip")
        {
            output0 << "You can not request a ride at this moment as you are already on a trip." << std::endl;
            exit(EXIT_SUCCESS);
        }
        
        // Next, begin the driver selection process. Initially, check to see if there are no available drivers. Print to output0.txt.
        bool driverAvailable = false;
        for (const Driver& driver : drivers)
        {
            if ((driver.getCurrentState() == "Available") && (driver.getVehicleType() == currentRider.getVehiclePreference()))
            {
                driverAvailable = true;


            }
        }

        // Now that it is confirmed there is an available driver, select closest driver. Write results to output0.txt.
        std::string grammar = "a";
        if (currentRider.getVehiclePreference() == "Economy")
        {
            grammar = "an";
        }
        output0 << "Ride requested for rider " << currentRider.getFirstName() << ", looking for " << grammar << " " << currentRider.getVehiclePreference() << " vehicle." << std::endl;
        output0 << "Pick Up Location: " << currentRider.getPickupLocation() << ", Drop Off Location: " << currentRider.getDropoffLocation() << "." << std::endl;
        if (driverAvailable)
        {
            Driver currentDriver;
            currentDriver = closestDriver(currentRider, drivers);
            output0 << "We have found the closest driver " << currentDriver.getFirstName() << "(" << currentDriver.getRating() << ") for you." << std::endl;
            output0 << currentDriver.getFirstName() << " is now " << std::fixed << std::setprecision(1) << (std::floor(calculateDistance(currentDriver.getLatitude(), currentDriver.getLongitude(), currentRider.getPickupLatitude(), currentRider.getPickupLongitude()) * 10.0) / 10.0) << " miles away from you." << std::endl;

            // Change states
            currentDriver.setCurrentState("On_the_way_to_pickup");
            currentDriver.setRiderFirstName(currentRider.getFirstName());
            currentDriver.setRiderLastName(currentRider.getLastName());
            currentDriver.setRiderPhoneNumber(currentRider.getPhoneNumber());


            currentRider.setCurrentState("Driver_on_the_way");
            currentRider.setDriverFirstName(currentDriver.getFirstName());
            currentRider.setDriverLastName(currentDriver.getLastName());
            currentRider.setDriverPhoneNumber(currentDriver.getPhoneNumber());

            // Update vectors 
            updateDrivers(currentDriver, drivers, "On_the_way_to_pickup");
            updateRiders(currentRider, riders, "Driver_on_the_way");

            /*
             for (const Driver& driver : drivers)
            {
                output1 << driver.printDriverInfo() << std::endl;
            }
            
            for (const Rider& rider : riders)
            {
                output2 << rider.printRiderInfo() << std::endl;
            }
            */
            
            //output0 << currentDriver.printDriverInfo() << std::endl;
            //output0 << currentRider.printRiderInfo() << std::endl;
            

        }
        else
        {
            output0 << "Sorry we can not find a driver for you at this moment." << std::endl;
        }
        
    }

    // Cancellation
    if (action == "cancel")
    {
        // Check to see if number is valid (exists in riders.txt or drivers.txt). Also identify whether driver or rider is cancelling. Write feedback to output0.
        bool isValid = false;
        Driver thisDriver;
        Rider thisRider;
        bool isaDriver = false;
        bool isaRider = false;
        for (const Rider& rider : riders)
        {
            if (rider.getPhoneNumber() == phone)
            {
                isValid = true;
                thisRider = rider;
                isaRider = true;
            }
        }
        for (const Driver& driver : drivers)
        {
            if (driver.getPhoneNumber() == phone)
            {
                isValid = true;
                thisDriver = driver;
                isaDriver = true;
            }
        }
        if (!isValid)
        {
            output0 << "Account does not exist." << std::endl;
        }

        // Once type of cancellation has been identified, proceed with the individual cases.
        if (isaDriver)
        {
            if (thisDriver.getCurrentState() != "On_the_way_to_pickup")
            {
                output0 << "You can only cancel a ride request if you are currently on the way to the pickup location." << std::endl;
            }
            else
            {
                // Case where driver cancels, and rider must have a new driver assigned (repeat process of "request")

                Driver newDriver;
                Rider theRider;
                theRider = findRider(thisDriver, riders);
                newDriver = closestDriver(theRider, drivers);
                std::string grammar1 = "a";
                if (theRider.getVehiclePreference() == "Economy")
                {
                    grammar1 = "an";
                }
                output0 << "Your driver " << thisDriver.getFirstName() << " has canceled the ride request. We will now find a new driver for you." << std::endl;
                output0 << "Ride requested for rider " << theRider.getFirstName() << ", looking for " << grammar1 << " " << theRider.getVehiclePreference() << " vehicle." << std::endl;
                output0 << "Pick Up Location: " << theRider.getPickupLocation() << ", Drop Off Location: " << theRider.getDropoffLocation() << "." << std::endl;
                output0 << "We have found the closest driver " << newDriver.getFirstName() << "(" << newDriver.getRating() << ")" << " for you." << std::endl;
                output0 << newDriver.getFirstName() << " is now " << std::fixed << std::setprecision(1) << (std::floor(calculateDistance(newDriver.getLatitude(), newDriver.getLongitude(), theRider.getPickupLatitude(), theRider.getPickupLongitude()) * 10)/ 10) << " miles away from you." << std::endl;

                // Change states
                thisDriver.setCurrentState("Available");
                // changed from on the way to pickup. not sure why that would be there considering this is the
                // case where the driver cancels and becomes available...
                //thisDriver.setCurrentState("On_the_way_to_pickup");

                newDriver.setRiderFirstName(theRider.getFirstName());
                newDriver.setRiderLastName(theRider.getLastName());
                newDriver.setRiderPhoneNumber(theRider.getPhoneNumber());
                newDriver.setCurrentState("On_the_way_to_pickup");
                updateDriversToPick(newDriver, drivers, "On_the_way_to_pickup");

                thisDriver.setRiderFirstName("null");
                thisDriver.setRiderLastName("null");
                thisDriver.setRiderPhoneNumber("null");
                thisDriver.setCurrentState("Available");
                updateDriversToAvail(thisDriver, drivers, "Available");



                theRider.setCurrentState("Driver_on_the_way");
                // changed from "Driver_on_the_way", again, same case as above.
                theRider.setDriverFirstName(newDriver.getFirstName());
                theRider.setDriverLastName(newDriver.getLastName());
                theRider.setDriverPhoneNumber(newDriver.getPhoneNumber());

                //output0 << newDriver.printDriverInfo() << std::endl;
                //output0 << thisDriver.printDriverInfo() << std::endl;

                //output0 << theRider.printRiderInfo() << std::endl;
                // Update vectors 
                //updateDrivers(newDriver, drivers, "On_the_way_to_pickup");
                //updateDrivers(thisDriver, drivers, "Available");
                updateRiders(theRider, riders, "Driver_on_the_way");
                // updating new driver to current rider
                exit(EXIT_SUCCESS);

            }
        }
        if (isaRider)
        {
            if (thisRider.getCurrentState() != "Driver_on_the_way")
            {
                output0 << "You can only cancel a ride request if your driver is currently on the way to the pickup location." << std::endl;
            }
            else
            {
                output0 << "Ride request for rider " << thisRider.getFirstName() << " is now canceled by the rider." << std::endl;
                Driver myDriver = findDriver(thisRider, drivers);
                //output0 << myDriver.getFirstName() << std::endl;
                
                // Change states
                myDriver.setCurrentState("Available");
                myDriver.setRiderFirstName("null");
                myDriver.setRiderLastName("null");
                myDriver.setRiderPhoneNumber("null");

                thisRider.setCurrentState("Ready_to_request");
                thisRider.setDriverFirstName("null");
                thisRider.setDriverLastName("null");
                thisRider.setDriverPhoneNumber("null");

                // Update vectors 
                updateDrivers(myDriver, drivers, "Available");
                updateRiders(thisRider, riders, "Ready_to_request");

         

                //output0 << myDriver.printDriverInfo() << std::endl;
                //output0 << thisRider.printRiderInfo() << std::endl;


                //write updated versions to o1 and o2.
                /*
                for (const Driver& driver : drivers)
                {
                    output1 << driver.printDriverInfo() << std::endl;
                }
                for (const Rider& rider : riders)
                {
                    output2 << rider.printRiderInfo() << std::endl;
                }
                */

            }
        }
    }
	//return 0;
}