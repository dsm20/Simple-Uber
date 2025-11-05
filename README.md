## NOTE:
This project lived inside WSL and as part of my effort to bring things to GitHub, I am importing in large single commits. There may be random/useless files here, please excuse them until I have time to clean up this repo.
# Simple Uber

An old C++ program of mine that models the interaction between Uber riders and drivers, supporting basic ride requests and cancellations, with data stored in plain text files. Essentially an ultra-simplstic implementation of the "backend" that could be found in a ride sharing service.

## Overview

The application manages two roles:

* **Riders** – can request or cancel rides.
* **Drivers** – can cancel rides they’ve been assigned.

Each rider and driver is loaded from input text files (`riders.txt` and `drivers.txt`) and stored using C++ `std::vector` containers. When a ride is requested, the system finds the nearest available driver whose vehicle type matches the rider’s preference using the **Haversine formula** to compute distances.

The simulation handles edge cases such as invalid phone numbers, unavailable drivers, or requests from users who are already in trips.

## Features

* Load and store driver and rider data from text files
* Assign the nearest available driver to a requesting rider
* Calculate geographic distance using the Haversine formula
* Support ride request and cancellation commands for both riders and drivers
* Update and write new driver/rider states to output files

## Command Examples

Request a ride:

```bash
nyride.exe drivers.txt riders.txt output0.txt output1.txt output2.txt 301-144-6533 request
```

Cancel a ride:

```bash
nyride.exe drivers.txt riders.txt output0.txt output1.txt output2.txt 301-144-6533 cancel
```

## File Format

### Drivers

Each line in `drivers.txt` represents one driver and includes:

```
FirstName LastName Gender Age Phone Rating Latitude Longitude VehicleType State RiderFirst RiderLast RiderPhone
```

### Riders

Each line in `riders.txt` represents one rider and includes:

```
FirstName LastName Gender Age Phone Rating PickupName PickupLat PickupLon DropoffName DropoffLat DropoffLon VehiclePreference State DriverFirst DriverLast DriverPhone
```

## Implementation Notes

* Uses **C++ classes** for clear object modeling (`Driver`, `Rider`, and main controller logic).
* Employs **std::vector** to store driver and rider lists.
* Applies the **Haversine formula** to measure distance in miles (trimmed to one decimal place).
* Organizes source code into `.h` and `.cpp` files with include guards.
* Clean, modular design—no global variables or non-standard data structures.

## Example Output

When a ride is successfully requested:

```
Ride requested for rider Rebecca, looking for an Economy vehicle.
Pick Up Location: Williamsburg, Drop Off Location: Statue_of_Liberty.
We have found the closest driver Elena(4.7) for you.
Elena is now 7.9 miles away from you.
```

When a driver cancels:

```
Your driver Edward has canceled the ride request. We will now find a new driver for you.
Ride requested for rider Angela, looking for a Standard vehicle.
Pick Up Location: The_Met_Cloisters, Drop Off Location: Brooklyn_Navy_Yard.
We have found the closest driver Robert(3.2) for you.
Robert is now 2.1 miles away from you.
```
