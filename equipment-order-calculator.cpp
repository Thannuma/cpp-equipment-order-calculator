/* 
Thanik Bharani
Equipment Order Calculator
Calculates subtotal, tax, and total cost from user input using constants and formatted output.
*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Preprocessor constant for tax rate
#define TAX_RATE 0.09125

int main() {

	// Output identification info
	cout << "Name: Thanik Bharani" << endl;
	cout << "E-mail: thanik.bharani2020@gmail.com" << endl;
	cout << "Lab #3" << endl << endl;

	// Memory constant for unit prices
	const double PRICE_EXTERNAL_MONITOR = 182.15;
	const double PRICE_DELL_KEYBOARD = 18.30;
	const double PRICE_DELL_MOUSE = 16.45;
	const double PRICE_KEYBOARD = 29.99;
	const double PRICE_NETWORK_PRINTER = 1100.00;


	// Input: # of each item
	
	int qtyMonitor, qtyDellKeyboard, qtyDellMouse, qtyKeyboard, qtyPrinter;

	cout << "How many External Monitors were ordered? ";
	cin >> qtyMonitor;
	
	cout << "How many Dell keyboards were ordered? ";
	cin >> qtyDellKeyboard;

	cout << "How many Dell Mouse units were ordered? ";
	cin >> qtyDellMouse;

	cout << "How many keyboards were ordered? ";
	cin >> qtyKeyboard;

	cout << "How many network printers were ordered? ";
	cin >> qtyPrinter;
	
	cout << endl;
	
	// Calculate total price for each line item
	double totalMonitor = qtyMonitor * PRICE_EXTERNAL_MONITOR;
	double totalDellkb = qtyDellKeyboard * PRICE_DELL_KEYBOARD;
	double totalDellMouse = qtyDellMouse * PRICE_DELL_MOUSE; 
	double totalKeyboard = qtyKeyboard * PRICE_KEYBOARD;
	double totalPrinter = qtyPrinter * PRICE_NETWORK_PRINTER;

	// Calculate subtotal, tax, and grand total
	double subtotal = totalMonitor + totalDellkb + totalDellMouse + totalKeyboard + totalPrinter;
	double tax = subtotal * TAX_RATE;
	double grandTotal = subtotal + tax; 
	
	// Format output exactly: fixed decimals + aligned columns
    	cout << fixed << setprecision(2);

    	cout << "QTY  Description            Unit Price          Total Price" << endl << endl;

    	cout << setw(2) << qtyMonitor << "   " << left << setw(22) << "EXTERNAL MONITOR"
         << right << setw(10) << PRICE_EXTERNAL_MONITOR
         << setw(20) << totalMonitor << endl;

    	cout << setw(2) << qtyDellKeyboard << "   " << left << setw(22) << "DELL KEYBOARD"
         << right << setw(10) << PRICE_DELL_KEYBOARD
         << setw(20) << totalDellkb << endl;

    	cout << setw(2) << qtyDellMouse << "   " << left << setw(22) << "DELL MOUSE"
         << right << setw(10) << PRICE_DELL_MOUSE
         << setw(20) << totalDellMouse << endl;

    	cout << setw(2) << qtyKeyboard << "   " << left << setw(22) << "Keyboards"
         << right << setw(10) << PRICE_KEYBOARD
         << setw(20) << totalKeyboard << endl;

    	cout << setw(2) << qtyPrinter << "   " << left << setw(22) << "NETWORKED PRINTER"
         << right << setw(10) << PRICE_NETWORK_PRINTER
         << setw(20) << totalPrinter << endl;

    	cout << endl << endl;

    	cout << setw(28) << " " << left << setw(12) << "SUBTOTAL" << right << setw(12) << subtotal << endl;
    	cout << setw(28) << " " << left << setw(12) << "TAX"      << right << setw(12) << tax << endl;
    	cout << setw(28) << " " << left << setw(12) << "TOTAL"    << right << setw(12) << grandTotal << endl;

    	return 0;
}
