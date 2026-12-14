#ifndef ERROR_H
#define ERROR_H

class error
{
public:
    error();
};


/*abs error = abs(u_exact - u_approx)
 * relativ error = (abs(u_exact - u_approx)/abs(u_exact)
 *^ * 100 for percentage error
 *
 *
 * If unknown
 * approx error = abs(x_{n+1}-x_n)
 * relative approx error = abs(1-(x_n/x_{n+1}))
 *
 *
 *
 *
 *
 *
 * */
#endif // ERROR_H
