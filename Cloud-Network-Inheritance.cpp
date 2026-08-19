#include <iostream>
#include <string>
using namespace std;
class Server
{
public:
    int serverID;
    int ram;
    Server() {}
    Server(int id, int r)
    {
        serverID = id;
        ram = r;
    }
};
class CloudServer : public Server
{
public:
    string cloudProvider;
    CloudServer(int id, int r, string provider)
    {
        serverID = id;
        ram = r;
        cloudProvider = provider;
    }
    void showDetails()
    {
        cout << "Server ID :- " << serverID << "\nRam :- " << ram << "\nCloud Provider :- " << cloudProvider << endl;
    }
};
int main()
{
    Server s1(104, 32);
    CloudServer cs1(999, 128, "AWS");
    cs1.showDetails();
    return 0;
}
