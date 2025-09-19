#include <iostream>
#include <conio.h>
#include <string> // For formatting purposes
using namespace std;

static string tf(bool v) { return v ? "T" : "F"; } // string true or false. If the bool is true, then it would return "T". If not, it would return "F"
												   // '?' = if, ':' = else

static string pad(const string& s, int w) { 	// this is for the spacing and format of our table
    if ((int)s.size() >= w) return s; 			// If the size value of the string is greater than the width value, then it would return and use the current size as is
    return s + string(w - (int)s.size(), ' '); 	// Width - current size of the string
												// The difference between the width - current size will then be used to add to the string's size/length
												// i.e. current size = 12, width = 20, 20-12 = 8, 12 + 8 = current size = 20
												// This would ensure that our table is even and organized.
}

int main() {
	
	cout << "<==== TRUTH TABLE ====>" << '\n' << '\n';
	
    // Column widths for our pad
    int wP = 4; // We manually input the space between each element of the truth table here
    int wQ = 4;
    int wAnd = 12;
    int wOr  = 12;
	int wImp = 12;
	int wExc = 12;
	int wBic = 12;
    int wNotP = 10;
	int wNotQ = 10;
	int wCont = 12;
	int wNAnd = 12;
	int wNOr = 12;

    // Header for the truth table
    cout << pad("P", wP) // We use the pad function here to space out the elements
         << pad("Q", wQ)
         << pad("(P ^ Q)", wAnd)
         << pad("(P v Q)", wOr)
		 << pad("(P -> Q)", wImp)
		 << pad("(P (+) Q)", wExc)
		 << pad("(P <-> Q)", wBic)
         << pad("(~P)", wNotP)
		 << pad("(~Q)", wNotQ)
		 << pad("(~Q -> ~P)", wCont)
		 << pad("(NAND)", wNAnd)
		 << pad("(NOR)", wNOr)
         << '\n';

    struct Row { bool P; bool Q; }; // Creating a structure for both P and Q
    Row rows[4] = { {true, true}, {true, false}, {false, true}, {false, false} }; // Initializing our boolean values

	// Create multiple bool functions to be used for later
    for (int i = 0; i < 4; i++) {
        bool P = rows[i].P;
        bool Q = rows[i].Q;
        bool conjunction = P && Q;      				// P AND Q: Both boolean values must be true
        bool disjunction = P || Q;      				// P OR Q: One of the two boolean values must be true
		bool implication = (!P) || Q;   				// P -> Q: Will only return "F" if the P value is "T" and the Q value is "F"
		bool exclusive = (!P || !Q) && (P || Q);		// P ⊕ Q: One of the two boolean values return true, but not both.
		bool biconditional = (!P && !Q) || (P && Q);	// P <->: Both boolean values must return the same value.
        bool notP = !P;           						// NOT P: The P value is the opposite of its initial value
		bool notQ = !Q;			 						// NOT Q: The Q value is the opposite of its initial value
		bool contrapositive = Q || (!P);				// ~Q -> ~P: Will only return "F" if the ~P value is "F" and the ~Q value is "T"
		bool NAND = !(P && Q);							// NAND: Inverse of conjunction
		bool NOR = !(P || Q);							// NOR: Inverse of disjunction

		// Prints out the bool values
        cout << pad(tf(P), wP)
             << pad(tf(Q), wQ)
             << pad(tf(conjunction), wAnd)				// We call the function here as a string
             << pad(tf(disjunction), wOr)
			 << pad(tf(implication), wImp)
			 << pad(tf(exclusive), wExc)
			 << pad(tf(biconditional), wBic)
             << pad(tf(notP), wNotP)
			 << pad(tf(notQ), wNotQ)
			 << pad(tf(contrapositive), wCont)
			 << pad(tf(NAND), wNAnd)
			 << pad(tf(NOR), wNOr)
             << '\n' << '\n';
    }
	
	// Sample values of the truth table
	cout << "<==== SAMPLE VALUES ====>" << '\n' << '\n';
	cout << "P" << '\n';
    cout << "I'm sick." << '\n' << '\n';
	
	cout << "Q" << '\n';
    cout << "I'm tired." << '\n' << '\n';
	
	cout << "P ^ Q" << '\n';
    cout << "I'm sick and tired." << '\n' << '\n';
	
	cout << "P v Q" << '\n';
    cout << "I'm sick or tired." << '\n' << '\n';
	
	cout << "P -> Q" << '\n';
    cout << "If I'm sick, then I'm tired." << '\n' << '\n';
	
	cout << "P (+) Q" << '\n';
    cout << "Either I'm sick or I'm tired." << '\n' << '\n';
	
	cout << "P <-> Q" << '\n';
    cout << "I'm sick only if I'm tired." << '\n' << '\n';
	
	cout << "~P" << '\n';
    cout << "I'm not sick." << '\n' << '\n';
	
	cout << "~Q" << '\n';
    cout << "I'm not tired." << '\n' << '\n';
	
	cout << "~Q -> ~P" << '\n';
    cout << "If I'm not tired, then I'm not sick." << '\n' << '\n';

    getch();
    return 0;
}
