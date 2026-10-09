#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main () {
    /*
     *rand() function
    Does not take any parameters.
    Returns a pseudo-random integer value.
    Generates values in the range [0, RAND_MAX).
    RAND_MAX value depends on the compiler.
    Minimum guaranteed value of RAND_MAX is 32767.
     */
    cout << "Random number of rand() func:  " << rand() <<  endl;   // Random func by using rand() in cstdlib library
    cout << "--------------------------------------\n";

    //------------------------------------

    /*
     * srand() function
    rand() uses a deterministic algorithm.
    Default seed value is generally 1.
    Same seed produces the same sequence.
    srand() changes the starting point of generation.
    Helps generate different random sequences.
     */
     srand(time(NULL));
     cout << "Random number of srand() func, time as seed: " << rand() << endl;   // Random func by using srand(), using time as a seed
     cout << "--------------------------------------\n";

    //------------------------------------

    srand(10);
    cout << "Random number of srand() func, fixed number as seed: " << rand() << endl;   // Random func by using srand(), using fixed number as a seed
    cout << "--------------------------------------\n";

 /*
    *rand()	Generates a pseudo-random integer
    *srand(seed)	Sets the starting seed for rand()
    *time(0)	Gets the current calendar time as a timestamp
 */
    return 0;
}