#include<iostream>
using namespace std;

int main ()
{
    //for tailor shop

    int n , charge;
    double total_revenue = 0 , discount = 0;

    cout << " \n Enter the number of stitched dresses: ";
    cin >> n;

    for ( int i = 1; i <= n; i++)
    {
        cout << "Enter the charge per dress " << i << ": ";
        cin >> charge;

        if ( charge > 1000)

        {
            discount = charge * 0.05; // apply 5% discount

            cout << " Discounted charge: " << discount << endl;
        }
        else
        {
            discount = 0;
            cout << " No discount applied " << endl;
        }

        total_revenue = total_revenue + (charge - discount);
    }

    cout << "  Total Revenue after discount for dress " << n << ": " << total_revenue << endl;

    return 0;
    
}