#include <iostream>
using namespace std;

// (m/s^2)
const double grav = 9.80665;


int main() {
	// (m/s)
	double delta_V = 0;
	// (seconds)
	double spec_imp = 0;
	// (kilograms)
	double dry_mass = 0;
	double prop_mass = 0;

	cout << "Enter the desired change in velocity (m/s): ";
	cin >> delta_V;
	cout << "Enter the specific impulse of the rocket (s): ";
	cin >> spec_imp;
	cout << "Enter the dry mass of the rocket (kg): ";
	cin >> dry_mass;

	// Check to make sure values are realistic
	if (delta_V < 0 || spec_imp < 0 || dry_mass < 0)
	{
		cout << "Error, please enter correct values";
		return -1;
	}

	double exponent = (delta_V) / (spec_imp * grav);

	prop_mass = dry_mass * (exp(exponent) - 1);

	cout << "Necessary propellant mass is: " << prop_mass << " kg" << endl;

	return 0;
}

