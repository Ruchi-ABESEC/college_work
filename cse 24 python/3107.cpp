//AUTO DATATYPE, RANGE BASED LOOP
//WAP to find the sum of all the input vlaues provided byt he user which may vary on different function calls 
#include <iostream>
#include <algorithm>
#include <cstdarg>
using namespace std;

// int sum(int count, ...) {
//     int total = 0;
//     va_list args;
//     va_start(args, count);
//     for (int i=0; i<count; i++) {
//         total += va_arg(args, int);
//     }
//     va_end(args);

//     return total;
// }

// int main() {
//     cout << "sum: " << sum (4, 10, 30, 8, 26) << endl;
//     cout << "sum2: " << sum(6, 3, 4, 5, 6, 6, 7) << endl;
//     return 0;
// }



//WAP to find the max value among the different values provided by the user
// int maximum(int count, ...) {
//     va_list args;
//     va_start(args, count);
//     int current_max = va_arg(args, int);
//     for (int i=1; i<count; i++) {
//         int current_val = va_arg(args, int);
//         current_max = max(current_val, current_max);
//     }
//     va_end(args);

//     return current_max;
// }

// int main() {
//     cout << "max: " << maximum(4, 10, 30, 8, 26) << endl;
//     cout << "max2: " << maximum(6, 3, 4, 5, 6, 6, 7) << endl;
//     return 0;
// }



//