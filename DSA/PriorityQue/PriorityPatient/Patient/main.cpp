#include <iostream>
#include "pqtype.cpp"
using namespace std;

struct Patient{
    string name;
    int severity;
};

bool operator<(Patient& a, Patient& b)
{
    return a.severity < b.severity;
}

int main()
{
    int N;
    cin >> N;
    PQType<Patient> pq(N);

    Patient p;
    for(int i = 0; i < N; i++)
    {
        cin >> p.name >> p.severity;
        pq.Enqueue(p);
    }

    cout << "Treatment Order: \n";
    while(!pq.IsEmpty())
    {
        pq.Dequeue(p);
        cout << p.name << "(Severity: " << p.severity << "\n";
    }

    return 0;
}
