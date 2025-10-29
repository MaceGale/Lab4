#include <iostream>
#include <fstream>
#include <vector>
int main() 
{

 using namespace std;
	
	std::ifstream infile;
	/*this declares the integers for the hours of the day
	I made them roman numerals because it made my brain happy*/
	int O, I, II, III, IV, V, VI, VII, VIII, IX, X, XI, XII, XIII, XIV, XV, XVI, XVII, XVIII, XIX, XX, XXI, XXII, XXIII;
	
	//opens folder
	infile.open("Temperature.dat");
	
	//assigns the integers their values
	infile >> O >> I >> II >> III >> IV >> V >> VI >> VII >> VIII >> IX >> X >> XI >> XII >> XIII >> XIV >> XV >> XVI >> XVII >> XVIII >> XIX >> XX >> XXI >> XXII >> XXIII;

	//this declares all the integers as vectors so that I can apply the conditions to them in one big group
	vector<int> data = { O, I, II, III, IV, V, VI, VII, VIII, IX, X, XI, XII, XIII, XIV, XV, XVI, XVII, XVIII, XIX, XX, XXI, XXII, XXIII };
	
	//this is the start of the bar graph, this is all cosmetic
	cout << "below is the bar graph for the temperature (F) in a 24 hour period, with the top being 00:00 and the bottom being 23:00\n";
	cout << "\n";
	cout << "                                              Temperature                              \n";
	cout << "|  -30   -20   -10    0     10    20    30    40    50    60    70    80    90     100    110    120 |\n";
	cout << "|----------------------------------------------------------------------------------------------------|\n";
	
	//this for function lets me apply the conditions to the integers
	for (int val : data) 
	{
		//below is a short piece of code that applies the correct number of asteriks in order depending on the value of the integer
		if (val <= -27) {
			cout << "| * * * * * * * * * *|                                                                               |\n";
		};
		//they use greater than and less than to create a range that applies to degrees in groups of three
		if (-27 <= val && val <= -24) {
			cout << "|   * * * * * * * * *|                                                                               |\n";
		};
		//they use the && so that the integer MUST fall between the two values, so that integers that don't match are ignored
		if (-24 < val && val <= -21) {
			cout << "|     * * * * * * * *|                                                                               |\n";
		};
		if (-21 < val && val <= -18) {
			cout << "|       * * * * * * *|                                                                               |\n";
		};
		if (-18 < val && val <= -15) {
			cout << "|         * * * * * *|                                                                               |\n";
		};
		if (-15 < val && val <= -12) {
			cout << "|           * * * * *|                                                                               |\n";
		};
		if (-12 < val && val <= -9) {
			cout << "|             * * * *|                                                                               |\n";
		};
		if (-9 < val && val <= -6) {
			cout << "|               * * *|                                                                               |\n";
		};
		if (-6 < val && val <= -3) {
			cout << "|                 * *|                                                                               |\n";
		};
		if (-3 < val && val <= 0) {
			cout << "|                   *|                                                                               |\n";
		};
		if (0 < val && val <= 3) {
			cout << "|                    |                                                                               |\n";
		};
		if (3 < val && val <= 6) {
			cout << "|                    |*                                                                              |\n";
		};
		if (6 < val && val <= 9) {
			cout << "|                    |* *                                                                            |\n";
		};
		if (9 < val && val <= 12) {
			cout << "|                    |* * *                                                                          |\n";
		};
		if (12 < val && val <= 15) {
			cout << "|                    |* * * *                                                                        |\n";
		};
		if (15 < val && val <= 18) {
			cout << "|                    |* * * * *                                                                      |\n";
		};
		if (18 < val && val <= 21) {
			cout << "|                    |* * * * * *                                                                    |\n";
		};
		if (21 < val && val <= 24) {
			cout << "|                    |* * * * * * *                                                                  |\n";
		};
		if (24 < val && val <= 27) {
			cout << "|                    |* * * * * * * *                                                                |\n";
		};
		if (27 < val && val <= 30) {
			cout << "|                    |* * * * * * * * *                                                              |\n";
		};
		if (30 < val && val <= 33) {
			cout << "|                    |* * * * * * * * * *                                                            |\n";
		};
		if (33 < val && val <= 36) {
			cout << "|                    |* * * * * * * * * * *                                                          |\n";
		};
		if (36 < val && val <= 39) {
			cout << "|                    |* * * * * * * * * * * *                                                        |\n";
		};
		if (39 < val && val <= 42) {
			cout << "|                    |* * * * * * * * * * * * *                                                      |\n";
		};
		if (42 < val && val <= 45) {
			cout << "|                    |* * * * * * * * * * * * * *                                                    |\n";
		};
		if (45 < val && val <= 48) {
			cout << "|                    |* * * * * * * * * * * * * * *                                                  |\n";
		};
		if (48 < val && val <= 51) {
			cout << "|                    |* * * * * * * * * * * * * * * *                                                |\n";
		};
		if (51 < val && val <= 54) {
			cout << "|                    |* * * * * * * * * * * * * * * * *                                              |\n";
		};
		if (54 < val && val <= 57) {
			cout << "|                    |* * * * * * * * * * * * * * * * * *                                            |\n";
		};
		if (57 < val && val <= 60) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * *                                          |\n";
		};
		if (60 < val && val <= 63) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * *                                        |\n";
		};
		if (63 < val && val <= 66) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * *                                      |\n";
		};
		if (66 < val && val <= 69) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * *                                    |\n";
		};
		if (69 < val && val <= 72) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * *                                  |\n";
		};
		if (72 < val && val <= 75) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * *                                |\n";
		};
		if (75 < val && val <= 78) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * *                              |\n";
		};
		if (78 < val && val <= 81) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * *                            |\n";
		};
		if (81 < val && val <= 84) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * *                          |\n";
		};
		if (84 < val && val <= 87) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * *                        |\n";
		};
		if (87 < val && val <= 90) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * *                      |\n";
		};
		if (90 < val && val <= 93) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * *                    |\n";
		};
		if (93 < val && val <= 96) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *                  |\n";
		};
		if (96 < val && val <= 99) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *                |\n";
		};
		if (99 < val && val <= 102) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *              |\n";
		};
		if (102 < val && val <= 105) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *            |\n";
		};
		if (105 < val && val <= 108) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *          |\n";
		};
		if (108 < val && val <= 111) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *        |\n";
		};
		if (111 < val && val <= 114) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *      |\n";
		};
		if (114 < val && val <= 117) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *    |\n";
		};
		if (117 < val && val <= 120) {
			cout << "|                    |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *  |\n";
		};
		

	}
	cout << "|----------------------------------------------------------------------------------------------------|\n";

	
	

		return 0;
}
